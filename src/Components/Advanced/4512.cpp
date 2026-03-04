#include "Components/Advanced/4512.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"
#include <iostream>

namespace nts {

    Component4512::Component4512(const std::string &name) : AComponent(name, 16)
    {
        for (std::size_t i = 1; i <= 9; i++)
            this->_pins[i] = std::make_unique<InputPin>(i, *this);


        this->_pins[11] = std::make_unique<InputPin>(11, *this); // in a
        this->_pins[12] = std::make_unique<InputPin>(12, *this); // in b
        this->_pins[13] = std::make_unique<InputPin>(13, *this); // in c
    
        this->_pins[10] = std::make_unique<InputPin>(10, *this); // inhibit
        this->_pins[15] = std::make_unique<InputPin>(15, *this); // enable


        this->_pins[14] = std::make_unique<OutputPin>(14, *this); // enable
    }

    Tristate Component4512::compute(std::size_t pin, std::size_t tick)
    {
        if (pin != 14)
            return this->_pins[pin]->getCachedValue();

        Tristate a = this->computeComponent(11, tick);
        Tristate b = this->computeComponent(12, tick);
        Tristate c = this->computeComponent(13, tick);
        Tristate inhibit = this->computeComponent(10, tick);
        Tristate oe = this->computeComponent(15, tick);

        if (oe == Tristate::True) {
            this->_pins[14]->setCachedValue(Tristate::Undefined, tick);
            return Tristate::Undefined;
        }
        if (inhibit == Tristate::True) {
            this->_pins[14]->setCachedValue(Tristate::False, tick);
            return Tristate::False;
        }
        if (a == Tristate::Undefined ||
            b == Tristate::Undefined ||
            c == Tristate::Undefined) {
            this->_pins[14]->setCachedValue(Tristate::Undefined, tick);
            return Tristate::Undefined;
        }

        uint8_t index =
            (c == Tristate::True ? 4 : 0) |
            (b == Tristate::True ? 2 : 0) |
            (a == Tristate::True ? 1 : 0);
        std::size_t inputPin = (index < 7) ? (index + 1) : 9;
        Tristate result = this->computeComponent(inputPin, tick);

        this->_pins[14]->setCachedValue(result, tick);
        return result;
    }
}