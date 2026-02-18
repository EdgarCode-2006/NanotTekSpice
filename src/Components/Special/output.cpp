#include "Components/Special/OutputType/output.hpp"
#include "Pin/PinTypes/inputPin.hpp"


namespace nts {
    ComponentOutput::ComponentOutput(const std::string &name) : OutputType(name, nts::Tristate::Undefined)
    {
        this->_pins[1] = std::make_unique<InputPin>(1, *this);
    }

    Tristate ComponentOutput::compute(std::size_t pin, std::size_t tick)
    {
        (void)tick;
        this->_value = this->_pins[pin]->compute(tick); 
        return this->_value;
    }
}
