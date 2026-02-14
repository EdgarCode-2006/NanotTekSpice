#ifndef GATE_AND_HPP_
#define GATE_AND_HPP_
#include "Components/AComponent.hpp"

namespace nts
{
    class ComponentAnd : public AComponent {
        ComponentAnd(const std::string &name);
        void simulate(std::size_t) override {};
        nts::Tristate compute(std::size_t) override;
    };
}

#endif