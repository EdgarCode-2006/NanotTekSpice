#ifndef GATE_AND_HPP_
#define GATE_AND_HPP_
#include "Components/AComponent.hpp"

namespace nts
{
    class Component4081 : public AComponent {
        public:
            Component4081(const std::string &name) : AComponent(name, 14) {};
            void simulate(std::size_t) override {}
            nts::Tristate compute(std::size_t) override { return nts::Undefined; }
    };
}
#endif