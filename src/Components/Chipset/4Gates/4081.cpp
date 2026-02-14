#include "Components/Chipset/4Gates/4081.hpp"

#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    Component4081::Component4081(const std::string &name) : AComponent(name, 14) {

        this->_pins[1] = std::make_unique<InputPin>(1);
        this->_pins[2] = std::make_unique<InputPin>(2);
        this->_pins[5] = std::make_unique<InputPin>(5);
        this->_pins[6] = std::make_unique<InputPin>(6);
        this->_pins[8] = std::make_unique<InputPin>(8);
        this->_pins[9] = std::make_unique<InputPin>(9);
        this->_pins[12] = std::make_unique<InputPin>(12);
        this->_pins[13] = std::make_unique<InputPin>(13);

        this->_pins[3] = std::make_unique<OutputPin>(3);
        this->_pins[4] = std::make_unique<OutputPin>(4);
        this->_pins[10] = std::make_unique<OutputPin>(10);
        this->_pins[11] = std::make_unique<OutputPin>(11);

        this->_pins[7] = std::make_unique<InputPin>(7);
        this->_pins[14] = std::make_unique<InputPin>(14);
    }
}