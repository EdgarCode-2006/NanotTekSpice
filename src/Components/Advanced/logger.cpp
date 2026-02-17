#include "Components/Advanced/logger.hpp"
#include "Components/Special/InputType/clock.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"
#include <cstdint>

namespace nts {
    ComponentLogger::ComponentLogger(const std::string &name) : AComponent(name, 10)
    {
        for (std::size_t i = 0; i <= 10; i++)
            this->_pins[i] = std::make_unique<InputPin>(i);
    }

    unsigned char ComponentLogger::generateAscii(std::array<Tristate, 8> bitsArr) const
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

    nts::Tristate ComponentLogger::compute(std::size_t pin, std::size_t tick)
    {
        (void)pin;
        std::array<Tristate, 8> arr;
        for (std::size_t i = 0; i < 8; ++i)
            arr[i] = this->_pins[i + 1]->compute(tick);

        // Read inhibit and clock
        Tristate inhibit = this->_pins[10]->compute(tick);
        Tristate currentClock = this->_pins[9]->compute(tick);

        if ((this->_prevClockState == Tristate::False && currentClock == Tristate::True) && inhibit != Tristate::True) {
            unsigned char ascii = generateAscii(arr);
            writeToFile(ascii);
        }

        this->_prevClockState = currentClock; // update for next tick
        return Tristate::Undefined;
    }
}