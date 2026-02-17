#include "Components/Advanced/4512.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {

    Component4512::Component4512(const std::string &name) : AComponent(name, 16)
    {
        for (std::size_t i = 1; i <= 9; i++)
            this->_pins[i] = std::make_unique<InputPin>(i);

        this->_pins[11] = std::make_unique<InputPin>(11); // in a
        this->_pins[12] = std::make_unique<InputPin>(12); // in b
        this->_pins[13] = std::make_unique<InputPin>(13); // in c
        
        this->_pins[10] = std::make_unique<InputPin>(10); // inhibit
        this->_pins[15] = std::make_unique<InputPin>(15); // enable

        this->_pins[14] = std::make_unique<OutputPin>(14); // enable
    }
}