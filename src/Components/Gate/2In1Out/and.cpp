#include "Components/Gate/2In1Out/and.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"


namespace nts {
    AndComponent::AndComponent(const std::string &name) : AComponent(name, 3) {
        this->_pins[1] = std::make_unique<InputPin>(1);
        this->_pins[2] = std::make_unique<InputPin>(2);
        
        this->_pins[3] = std::make_unique<OutputPin>(3);
    }

    void AndComponent::simulate(std::size_t tick) {
        (void)tick;
    }

    nts::Tristate AndComponent::compute(std::size_t pin) {
        if (pin == 1 || pin == 2)
            return this->_pins[pin]->compute();

        if (pin == 3) {
            nts::Tristate val1 = this->_pins[1]->compute();
            nts::Tristate val2 = this->_pins[2]->compute();
            
            return nts::andGate(val1, val2); 
        }

        return nts::Tristate::Undefined;
    }
}