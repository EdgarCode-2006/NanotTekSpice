#include "Components/Advanced/2716.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    // ROM
    Component2716::Component2716(const std::string &name) : AComponent(name, 25)
    {
        for (std::size_t i = 1; i <= 8; i ++)
            this->_pins[i] = std::make_unique<InputPin>(i, *this); // addr

        this->_pins[21] = std::make_unique<InputPin>(21, *this); // ingnore
        this->_pins[12] = std::make_unique<InputPin>(12, *this);
        this->_pins[24] = std::make_unique<InputPin>(24, *this);

        for (std::size_t i = 13; i <= 17; i++)
            this->_pins[i] = std::make_unique<OutputPin>(i, *this);
        
        this->_pins[9] = std::make_unique<OutputPin>(9, *this);
        this->_pins[10] = std::make_unique<OutputPin>(10, *this);
        this->_pins[11] = std::make_unique<OutputPin>(11, *this);

        this->_pins[23] = std::make_unique<InputPin>(23, *this);
        this->_pins[22] = std::make_unique<InputPin>(22, *this);

        this->_pins[18] = std::make_unique<InputPin>(18, *this); // enable
        this->_pins[20] = std::make_unique<InputPin>(20, *this); // read
        this->_pins[19] = std::make_unique<InputPin>(19, *this);
    }
}