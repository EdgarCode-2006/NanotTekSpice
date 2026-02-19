#ifndef NAND_CHIP_HPP_
#define NAND_CHIP_HPP_
#include "Components/Chipset/4Gates/4Gates.hpp"
#include "Components/Gate/2In1Out/nand.hpp"

namespace nts
{
    class Component4011 : public Component4Gates<ComponentNand> {
        public:
            Component4011(const std::string &name) : Component4Gates(name) {};
    };
}

#endif