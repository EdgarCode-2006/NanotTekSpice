#include "Components/Advanced/4040.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    Component4040::Component4040(const std::string &name) : AComponent(name, 16)
    {
        this->_pins[10] = std::make_unique<InputPin>(10, *this); // clock

        this->_pins[11] = std::make_unique<InputPin>(11, *this); // reset

        this->_pins[8] = std::make_unique<InputPin>(8, *this);
        this->_pins[16] = std::make_unique<InputPin>(16, *this);

        for (std::size_t i = 1; i <= 7; i++)
            this->_pins[i] = std::make_unique<OutputPin>(i, *this);

        this->_pins[9] = std::make_unique<OutputPin>(9, *this);
        for (std::size_t i = 12; i <= 15; i++)
            this->_pins[i] = std::make_unique<OutputPin>(i, *this);
    }
}