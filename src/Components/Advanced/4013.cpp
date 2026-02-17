#include "Components/Advanced/4013.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    // Flip Flop
    Component4013::Component4013(const std::string &name) : AComponent(name, 14)
    {
        // latch 1
        this->_pins[3] = std::make_unique<InputPin>(3, *this); // clock_1

        this->_pins[5] = std::make_unique<InputPin>(5, *this);
        this->_pins[6] = std::make_unique<InputPin>(6, *this);
        this->_pins[4] = std::make_unique<InputPin>(4, *this);

        this->_pins[1] = std::make_unique<OutputPin>(1, *this);
        this->_pins[2] = std::make_unique<OutputPin>(2, *this);

        // latch 2 in
        this->_pins[11] = std::make_unique<InputPin>(11, *this); // clock_2

        this->_pins[9] = std::make_unique<InputPin>(9, *this);
        this->_pins[8] = std::make_unique<InputPin>(8, *this);
        this->_pins[10] = std::make_unique<InputPin>(10, *this);

        this->_pins[13] = std::make_unique<OutputPin>(13, *this);
        this->_pins[12] = std::make_unique<OutputPin>(12, *this);

    }
}