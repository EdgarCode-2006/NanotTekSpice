#include "Components/Special/InputType/false.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    ComponentFalse::ComponentFalse(const std::string &name) : InputType(name, Tristate::False)
    {
        this->_pins[1] = std::make_unique<OutputPin>(1);
    }
}