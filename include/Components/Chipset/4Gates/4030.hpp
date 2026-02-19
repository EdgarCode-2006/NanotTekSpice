#ifndef XOR_CHIP_HPP_
#define XOR_CHIP_HPP_
#include "Components/Chipset/4Gates/4Gates.hpp"
#include "IComponent.hpp"
#include "Components/Gate/2In1Out/xor.hpp"

namespace nts
{
    class Component4030 : public Component4Gates<ComponentXor> {
        public:
            Component4030(const std::string &name) : Component4Gates(name) {};
            // nts::Tristate compute(std::size_t) override { return nts::Tristate::Undefined; }
    };
}
#endif