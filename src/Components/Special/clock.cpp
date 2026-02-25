#include "Components/Special/InputType/clock.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    ComponentClock::ComponentClock(const std::string &name) : InputType(name)
    {
        this->_pins[1] = std::make_unique<OutputPin>(1, *this);
    }

    void ComponentClock::simulate(std::size_t tick)
    {
        if (_nextValue != Tristate::Undefined) {
            _value = _nextValue;
            _nextValue = Tristate::Undefined;
        } else if (_value == Tristate::False) {
            _value = Tristate::True;
        } else if (_value == Tristate::True) {
            _value = Tristate::False;
        } 

        this->_pins[1]->setCachedValue(_value, tick);
    }
}