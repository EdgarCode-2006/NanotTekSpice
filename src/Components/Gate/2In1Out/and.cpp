#include "Components/Gate/2In1Out/and.hpp"

#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    ComponentAnd::ComponentAnd(const std::string &name) : AComponent(name, 3)
    {
        this->_pins[1] = std::make_unique<InputPin>(1);
        this->_pins[2] = std::make_unique<InputPin>(2);

        this->_pins[3] = std::make_unique<OutputPin>(3);
    }

    Tristate ComponentAnd::compute(std::size_t) {
        Tristate A = this->compute(this->getPin(1).getName());
        Tristate B = this->compute(this->getPin(2).getName());

        return A && B;
    }
}