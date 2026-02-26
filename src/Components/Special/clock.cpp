#include "Components/Special/InputType/clock.hpp"
#include "Pin/PinTypes/outputPin.hpp"
#include "Tristate.hpp"

namespace nts {
    ComponentClock::ComponentClock(const std::string &name) : InputType(name)
    {
        this->_pins[1] = std::make_unique<OutputPin>(1, *this);
    }

    void ComponentClock::simulate(std::size_t tick)
    {
        this->_value = this->_nextValue;
        this->_nextValue = !this->_nextValue;
        this->_pins[1]->setCachedValue(_value, tick);
    }
}