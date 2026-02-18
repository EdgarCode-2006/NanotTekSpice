#include "Components/Advanced/4094.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    Component4094::Component4094(const std::string &name) : AComponent(name, 16)
    {
        for (std::size_t i = 4; i <= 7; i++)
            this->_pins[i] = std::make_unique<OutputPin>(i, *this);

        for (std::size_t i = 11; i <= 14; i++)
            this->_pins[i] = std::make_unique<OutputPin>(i, *this);

        this->_pins[15] = std::make_unique<InputPin>(15, *this); // enable
        this->_pins[1] = std::make_unique<InputPin>(1, *this); //strobe
        this->_pins[2] = std::make_unique<InputPin>(2, *this); // data
        this->_pins[3] = std::make_unique<InputPin>(3, *this); // clock

        this->_pins[10] = std::make_unique<OutputPin>(10, *this);
        this->_pins[9] = std::make_unique<OutputPin>(9, *this);
    }
}