#ifndef NOR_CHIP_HPP_
#define NOR_CHIP_HPP_

#include "Components/Chipset/4Gates/4Gates.hpp"

namespace nts
{
    class Component4001 : public Component4Gates {
        public:
            Component4001(const std::string &name) : Component4Gates(name, norGate) {};
            // nts::Tristate compute(std::size_t) override { return nts::Tristate::Undefined; }
    };
}

#endif