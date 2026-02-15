#include "Components/Gate/2In1Out/2In1Out.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts
{
    Component2In1Out::Component2In1Out(const std::string &name, Func func) : nts::AComponent(name, 3), _func(func) {
        this->_pins[1] = std::make_unique<InputPin>(1);
        this->_pins[2] = std::make_unique<InputPin>(2);

        this->_pins[3] = std::make_unique<OutputPin>(3);
    }

    nts::Tristate Component2In1Out::compute(std::size_t pin, std::size_t tick) {
        if (pin == 3) {
            Tristate val = this->_func(this->_pins[1]->compute(tick), this->_pins[2]->compute(tick));
            this->_pins[pin]->setCachedValue(val);
            return val;
        }
        return this->_pins[pin]->compute(tick);
    };

    void Component2In1Out::simulate(std::size_t tick) {
        (void)tick;
    }
}
