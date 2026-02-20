#include "Components/Special/InputType/clock.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    ComponentClock::ComponentClock(const std::string &name) : InputType(name)
    {
        this->_pins[1] = std::make_unique<OutputPin>(1, *this);
    }

    void ComponentClock::simulate(std::size_t tick)
{
    if (this->_nextValue != nts::Tristate::Undefined) {
        this->_value = this->_nextValue;
        this->_nextValue = nts::Tristate::Undefined;
    } 
    else
        if (this->_value == nts::Tristate::True)
            this->_value = nts::Tristate::False;
        else if (this->_value == nts::Tristate::False)
            this->_value = nts::Tristate::True;
    this->_pins[1]->setCachedValue(this->_value, tick);
}
}