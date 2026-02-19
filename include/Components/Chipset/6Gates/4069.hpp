#ifndef INVERTER_HPP_
#define INVERTER_HPP_
#include "Components/Chipset/6Gates/6Gates.hpp"
#include "IComponent.hpp"
#include "Components/Gate/1In1Out/not.hpp"

namespace nts
{
    class Component4069 : public Component6Gates<ComponentNot> {
        public:
            Component4069(const std::string &name) : Component6Gates(name) {};
    };
}
#endif