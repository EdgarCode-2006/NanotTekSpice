#include "Components/Special/InputType/true.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    ComponentTrue::ComponentTrue(const std::string &name) : InputType(name, Tristate::True)
    {
        this->_pins[1] = std::make_unique<OutputPin>(1);
    }
}