#include "Components/Special/InputType/clock.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    ComponentClock::ComponentClock(const std::string &name) : InputType(name)
    {
        this->_pins[1] = std::make_unique<OutputPin>(1, *this);
    }

    void ComponentClock::simulate(std::size_t tick)
    {
        if (this->_nextValue != this->_value) {
            this->_value = this->_nextValue;
        } else {
            if (this->_value == Tristate::True)
                this->_value = Tristate::False;
            else if (this->_value == Tristate::False)
                this->_value = Tristate::True;
        }
        this->_nextValue = this->_value;
        this->_pins[1]->setCachedValue(this->_value, tick);
    }
}