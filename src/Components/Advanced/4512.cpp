#include "Components/Advanced/4512.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"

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


    uint8_t Component4512::generateNum(const std::array<Tristate, 3> bitsArr) const
    {
        uint8_t result = 0;


        for (std::size_t i = 0; i < 3; i++) {
            if (bitsArr[i] == Tristate::True)
                result |= (1 << i);
        }
        return result;
    }


    Tristate Component4512::compute(std::size_t pin, std::size_t tick)
    {
        Tristate a = this->computeComponent(11, tick);
        Tristate b = this->computeComponent(12, tick);
        Tristate c = this->computeComponent(13, tick);
        Tristate inhibit = this->computeComponent(10, tick);


        uint8_t num = this->generateNum({a, b, c}) + 1;

        num = (num == 8) ? 9 : num;
    
        Tristate x = this->computeComponent(num, tick);


        if (inhibit == Tristate::True)
            x = Tristate::False;
        else if (this->computeComponent(15, tick) == Tristate::True)
            x = Tristate::Undefined;
        this->_pins[pin]->setCachedValue(x, tick);
        return _pins[pin]->getCachedValue();
    }
}