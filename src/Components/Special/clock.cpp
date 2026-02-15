#include "Components/Special/InputType/clock.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    ComponentClock::ComponentClock(const std::string &name) : InputType(name, Tristate::Undefined)
    {
        this->_pins[1] = std::make_unique<OutputPin>(1);
    }

    void ComponentClock::simulate(std::size_t)
    {
        if (this->_value == Tristate::False)
            this->_value = Tristate::True;
        else
            this->_value = Tristate::False;
    }
}