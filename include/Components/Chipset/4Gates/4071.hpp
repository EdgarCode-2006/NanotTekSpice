#ifndef OR_CHIP_HPP_
#define OR_CHIP_HPP_
#include "Components/Chipset/4Gates/4Gates.hpp"
#include "IComponent.hpp"

namespace nts
{
    class Component4071 : public Component4Gates {
        public:
            Component4071(const std::string &name) : Component4Gates(name, nts::orGate) {};
    };
}
#endif