#ifndef AND_CHIP_HPP_
#define AND_CHIP_HPP_

#include "Components/Chipset/4Gates/4Gates.hpp"
#include "IComponent.hpp"
namespace nts
{
    class Component4081 : public Component4Gates {
        public:
            Component4081(const std::string &name) : Component4Gates(name, nts::andGate) {};
            // void simulate(std::size_t) override {}
            // nts::Tristate compute(std::size_t) override { return nts::Tristate::Undefined; }
    };
}

#endif