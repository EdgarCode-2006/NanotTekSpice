#ifndef GATE_XOR_HPP_
#define GATE_XOR_HPP_
#include "Components/AComponent.hpp"

namespace nts
{
    class Component4030 : public AComponent {
        public:
            Component4030(const std::string &name) : AComponent(name, 14) {};
            void simulate(std::size_t) override {}
            nts::Tristate compute(std::size_t) override { return nts::Undefined; }
    };
}
#endif