#ifndef NAND_CHIP_HPP_
#define NAND_CHIP_HPP_
#include "Components/Chipset/4Gates/4Gates.hpp"

namespace nts
{
    class Component4011 : public Component4Gates {
        public:
            Component4011(const std::string &name) : Component4Gates(name, nandGate) {};
            // nts::Tristate compute(std::size_t) override { return nts::Tristate::Undefined; }
    };
}

#endif