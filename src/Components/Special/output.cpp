#include "Components/Special/output.hpp"
#include "Pin/PinTypes/inputPin.hpp"


namespace nts {
    OutputComponent::OutputComponent(const std::string &name) : AComponent{name, 1}  {
        this->_pins[1] = std::make_unique<InputPin>(1);
    }

}
