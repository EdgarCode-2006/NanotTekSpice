#include "Components/Gate/1In1Out/1In1Out.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    Component1In1Out::Component1In1Out(const std::string &name, Func func) : nts::AComponent(name, 2), _func(func) {
        this->_pins[1] = std::make_unique<InputPin>(1);

        this->_pins[2] = std::make_unique<OutputPin>(2);
    }

    nts::Tristate Component1In1Out::compute(std::size_t pin, std::size_t tick) {
        if (pin == 2) {
            Tristate val = this->_func(this->_pins[1]->compute(tick));
            this->_pins[pin]->setCachedValue(val);
            return val;
        }
        return this->_pins[pin]->compute(tick);
    };

    void Component1In1Out::simulate(std::size_t tick) {
        (void)tick;
    }
}