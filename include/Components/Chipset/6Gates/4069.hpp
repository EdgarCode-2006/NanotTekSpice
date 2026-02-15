#ifndef INVERTER_HPP_
#define INVERTER_HPP_
#include "Components/Chipset/6Gates/6Gates.hpp"
#include "IComponent.hpp"

namespace nts
{
    class Component4069 : public Component6Gates {
        public:
            Component4069(const std::string &name) : Component6Gates(name, notGate) {};
            // nts::Tristate compute(std::size_t) override { return nts::Tristate::Undefined; }
    };
}
#endif