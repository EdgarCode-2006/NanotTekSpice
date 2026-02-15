#include "Pin/APin.hpp"

namespace nts {

    nts::Tristate APin::compute(std::size_t tick)
    {
        return Tristate::Undefined;
    }
}