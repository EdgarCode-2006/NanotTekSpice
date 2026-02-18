#include "Components/Special/InputType/input.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    ComponentInput::ComponentInput(const std::string &name) : InputType(name)
    {
        this->_pins[1] = std::make_unique<OutputPin>(1, *this);
    }
    void ComponentInput::simulate(std::size_t tick)
    {
        (void)tick;
        this->_value = this->_nextValue;
        this->_pins[1]->setCachedValue(this->_value, tick);
    }
    nts::Tristate ComponentInput::compute(std::size_t pin, std::size_t tick)
    {
        (void)tick;
        (void)pin;
        return this->_value;
    }
}
