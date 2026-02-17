#include "Components/Advanced/4801.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"
#include "Pin/PinTypes/inoutPin.hpp"

namespace nts {
    // RAM
    Component4801::Component4801(const std::string &name) : AComponent(name, 24)
    {
        for (std::size_t i = 1; i <= 8; i++)
            this->_pins[i] = std::make_unique<InputPin>(i);

        this->_pins[12] = std::make_unique<InputPin>(12);
        this->_pins[19] = std::make_unique<InputPin>(19);
        this->_pins[24] = std::make_unique<InputPin>(24);

        this->_pins[18] = std::make_unique<InputPin>(18); // enable
        this->_pins[21] = std::make_unique<InputPin>(21); // write
        this->_pins[20] = std::make_unique<InputPin>(20); // read

        this->_pins[9] = std::make_unique<InoutPin>(9);
        this->_pins[10] = std::make_unique<InoutPin>(10);
        this->_pins[11] = std::make_unique<InoutPin>(11);

        for (std::size_t i = 13; i <= 17; i++)
            this->_pins[i] = std::make_unique<InoutPin>(i);
    }
}