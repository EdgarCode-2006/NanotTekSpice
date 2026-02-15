#include "Components/Special/InputType/InputType.hpp"

namespace nts {
    Tristate InputType::compute(std::size_t pin, std::size_t tick)
    {
        (void)tick;
        this->_pins[pin]->setCachedValue(this->_value);
        return this->_value;
    }
}