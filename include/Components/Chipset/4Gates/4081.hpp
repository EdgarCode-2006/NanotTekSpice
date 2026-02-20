#ifndef AND_CHIP_HPP_
#define AND_CHIP_HPP_

#include "Components/Chipset/4Gates/4Gates.hpp"
#include "Components/Gate/2In1Out/and.hpp"

namespace nts
{
    class Component4081 : public Component4Gates<ComponentAnd> {
        public:
            Component4081(const std::string &name) : Component4Gates(name) {};
    };
}

#endif