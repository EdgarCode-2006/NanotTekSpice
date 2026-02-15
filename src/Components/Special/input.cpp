#include "Components/Special/InputType/input.hpp"
#include "Pin/PinTypes/outputPin.hpp"
#include <iostream>

namespace nts {
    ComponentInput::ComponentInput(const std::string &name) : InputType(name, Tristate::Undefined), _nextValue(Tristate::Undefined)
    {
        this->_pins[1] = std::make_unique<OutputPin>(1);
    }
    void ComponentInput::simulate(std::size_t tick)
    {
        (void)tick;
        if (this->_nextValue != this->_value)
            this->_value = this->_nextValue;
    }
    nts::Tristate ComponentInput::compute(std::size_t pin, std::size_t tick)
    {
        (void)tick;
        this->_pins[pin]->setCachedValue(this->_nextValue);
        return this->_nextValue;
    }
}
