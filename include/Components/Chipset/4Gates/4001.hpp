#ifndef NOR_CHIP_HPP_
#define NOR_CHIP_HPP_

#include "Components/Chipset/4Gates/4Gates.hpp"
#include "Components/Gate/2In1Out/nor.hpp"

namespace nts
{
    class Component4001 : public Component4Gates<ComponentNor> {
        public:
            Component4001(const std::string &name) : Component4Gates(name) {};
    };
}

#endif