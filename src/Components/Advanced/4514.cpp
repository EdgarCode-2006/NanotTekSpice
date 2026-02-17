#include "Components/Advanced/4514.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    Component4514::Component4514(const std::string &name) : AComponent(name, 24)
    {

        this->_pins[2] = std::make_unique<InputPin>(2, *this);
        this->_pins[3] = std::make_unique<InputPin>(3, *this);
        this->_pins[21] = std::make_unique<InputPin>(21, *this);
        this->_pins[22] = std::make_unique<InputPin>(22, *this);

        this->_pins[1] = std::make_unique<InputPin>(1, *this); // strobe
        this->_pins[23] = std::make_unique<InputPin>(23, *this); // inhibit

        this->_pins[12] = std::make_unique<InputPin>(12, *this);
        this->_pins[24] = std::make_unique<InputPin>(24, *this);

        for (std::size_t i = 4; i <= 11; i++)
            this->_pins[i] = std::make_unique<OutputPin>(i, *this);

        for (std::size_t i = 13; i <= 20; i++)
            this->_pins[i] = std::make_unique<OutputPin>(i, *this);
    }
}