#include "Components/Special/InputType/InputType.hpp"

namespace nts {
    Tristate InputType::compute(std::size_t pin, std::size_t tick)
    {
        (void)tick;
        (void)pin;
        return this->_value;
    }
}