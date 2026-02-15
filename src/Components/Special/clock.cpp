#include "Components/Special/InputType/clock.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    ComponentClock::ComponentClock(const std::string &name) : InputType(name, Tristate::Undefined)
    {
        this->_pins[1] = std::make_unique<OutputPin>(1);
    }

    void ComponentClock::simulate(std::size_t)
    {
        if (this->_state == Tristate::False)
            this->_state = Tristate::True;
        else
            this->_state = Tristate::False;
    }
}