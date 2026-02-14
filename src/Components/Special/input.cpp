#include "Components/Special/input.hpp"
#include "Pin/PinTypes/outputPin.hpp"


namespace nts {
    InputComponent::InputComponent(const std::string &name) : AComponent{name, 1}  {
        this->_pins[1] = std::make_unique<OutputPin>(1);
    }

}
