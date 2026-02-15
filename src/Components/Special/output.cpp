#include "Components/Special/OutputType/output.hpp"
#include "Pin/PinTypes/inputPin.hpp"


namespace nts {
    ComponentOutput::ComponentOutput(const std::string &name) : OutputType(name, nts::Tristate::Undefined)
    {
        this->_pins[1] = std::make_unique<InputPin>(1);
    }

    Tristate ComponentOutput::compute(std::size_t pin, std::size_t tick)
    {
        (void)tick;
        this->_value = this->_pins[pin]->compute(pin); 
        return this->_value;
    }
}
