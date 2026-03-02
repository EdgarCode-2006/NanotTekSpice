#include "Components/Advanced/logger.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "nts.hpp"
#include <fstream>
#include <iostream>

namespace nts {
    ComponentLogger::ComponentLogger(const std::string &name) : AComponent(name, 10)
    {
        for (std::size_t i = 1; i <= 10; i++)
            this->_pins[i] = std::make_unique<InputPin>(i, *this);
    }

    unsigned char ComponentLogger::generateAscii(const std::array<Tristate, 8> bitsArr) const
    {
        unsigned char result = 0;

        for (std::size_t i = 0; i < 8; i++) {
            if (bitsArr[i] == Tristate::True)
                result |= (1 << i);
        }
        return result;
    }

    void ComponentLogger::writeToFile(const unsigned char c) const
    {
        std::ofstream myFile("./log.bin", std::ios::binary | std::ios::app);
        if (myFile.is_open())
            myFile.put(c);
    }

    void ComponentLogger::simulate(std::size_t tick) {
        if (tick <= this->_lastTick && tick != 0)
            return;
        // Read inhibit and clock
        nts::Tristate currentClock = this->computeComponent(9,tick);
        nts::Tristate inhibit = this->computeComponent(10,tick);

        if (this->_prevClockState != nts::Tristate::True && currentClock == nts::Tristate::True) {
            if (inhibit != nts::Tristate::True) {
                std::array<Tristate, 8> arr;
                bool valid = false;

                for (std::size_t i = 0; i < 8; ++i) {
                    arr[i] = this->computeComponent(i + 1, tick);
                    if (arr[i] == nts::Tristate::Undefined) {
                        valid = true;
                        break;
                    }
                }

                if (!valid) {
                    unsigned char ascii = this->generateAscii(arr);
                    this->writeToFile(ascii);
                }

            }
        }
        this->_prevClockState = currentClock; // update for next tick
        this->_lastTick = tick;
    }

    nts::Tristate ComponentLogger::compute(std::size_t pin, std::size_t tick)
    {
        (void)pin;
        (void)tick;
        return Tristate::Undefined;
    }
}