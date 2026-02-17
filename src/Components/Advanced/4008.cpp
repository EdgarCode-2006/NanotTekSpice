#include "Components/Advanced/4008.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    Component4008::Component4008(const std::string &name) : AComponent(name, 16)
    {
        for (std::size_t i = 1; i <= 9; i++)
            this->_pins[i] = std::make_unique<InputPin>(i);
        this->_pins[15] = std::make_unique<InputPin>(15);
        this->_pins[16] = std::make_unique<InputPin>(16);
        this->_pins[8] = std::make_unique<InputPin>(8);

        this->_pins[14] = std::make_unique<OutputPin>(14);
        this->_pins[13] = std::make_unique<OutputPin>(13);
        this->_pins[12] = std::make_unique<OutputPin>(12);
        this->_pins[11] = std::make_unique<OutputPin>(11);
        this->_pins[10] = std::make_unique<OutputPin>(10);
    }

    Tristate Component4008::getSum(Tristate a, Tristate b, Tristate cin) const
    {
        return (a ^ b) ^ cin;
    }
    Tristate Component4008::getCarry(Tristate a, Tristate b, Tristate cin) const
    {
        return (a && b) || (cin && (a ^ b));
    }

    nts::Tristate Component4008::compute(std::size_t pin, std::size_t tick)
    {
        if (pin < 10 || pin > 14)
            return _pins[pin]->compute(tick);

        Tristate a1 = _pins[7]->compute(tick);
        Tristate b1 = _pins[6]->compute(tick);

        Tristate a2 = _pins[5]->compute(tick);
        Tristate b2 = _pins[4]->compute(tick);

        Tristate a3 = _pins[3]->compute(tick);
        Tristate b3 = _pins[2]->compute(tick);

        Tristate a4 = _pins[1]->compute(tick);
        Tristate b4 = _pins[15]->compute(tick);

        Tristate c1 = _pins[9]->compute(tick);

        Tristate s1 = getSum(a1, b1, c1);
        Tristate c2 = getCarry(a1, b1, c1);

        Tristate s2 = getSum(a2, b2, c2);
        Tristate c3 = getCarry(a2, b2, c2);

        Tristate s3 = getSum(a3, b3, c3);
        Tristate c4 = getCarry(a3, b3, c3);

        Tristate s4 = getSum(a4, b4, c4);
        Tristate cOut = getCarry(a4, b4, c4);

        _pins[10]->setCachedValue(s1);
        _pins[11]->setCachedValue(s2);
        _pins[12]->setCachedValue(s3);
        _pins[13]->setCachedValue(s4);
        _pins[14]->setCachedValue(cOut);

        return _pins[pin]->getCachedValue();
    }
}