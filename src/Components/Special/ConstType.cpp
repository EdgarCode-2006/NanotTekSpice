#include "Components/Special/ConstType/ConstType.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    ConstType::ConstType(const std::string &name, Tristate value) : AComponent(name, 1), _value(value)
    {
        this->_pins[1] = std::make_unique<OutputPin>(1, *this);
    }

    Tristate ConstType::compute(std::size_t pin, std::size_t tick) 
    {
        (void)tick;
        (void)pin;
        return this->_value;
    };
}