#include "Components/Special/InputType/input.hpp"
#include "Pin/PinTypes/outputPin.hpp"


namespace nts {
    ComponentInput::ComponentInput(const std::string &name) : InputType(name, Tristate::Undefined), _nextValue(Tristate::Undefined)
    {
        this->_pins[1] = std::make_unique<OutputPin>(1);
    }
    void ComponentInput::simulate(std::size_t tick)
    {
        (void)tick;
        if (this->_nextValue == Tristate::Undefined)
            return;
        this->_value = this->_nextValue;
        this->_nextValue = Tristate::Undefined;
    }
}
