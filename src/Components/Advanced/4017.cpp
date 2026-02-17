#include "Components/Advanced/4017.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    Component4017::Component4017(const std::string &name) : AComponent(name, 15)
    {
        for (std::size_t i = 1; i <= 11; i++)
            this->_pins[i] = std::make_unique<OutputPin>(i);

        this->_pins[12] = std::make_unique<OutputPin>(12); // out_s

        this->_pins[14] = std::make_unique<OutputPin>(14); // in 0
        this->_pins[13] = std::make_unique<OutputPin>(13); // in 1
        this->_pins[15] = std::make_unique<OutputPin>(15); // in r
    }
}