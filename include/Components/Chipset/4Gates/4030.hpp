#ifndef XOR_CHIP_HPP_
#define XOR_CHIP_HPP_
#include "Components/AComponent.hpp"
#include "nts.hpp"

namespace nts
{
    class Component4030 : public AComponent {
        public:
            Component4030(const std::string &name) : AComponent(name, 14) {};
            void simulate(std::size_t) override {}
            nts::Tristate compute(std::size_t) override { return nts::Tristate::Undefined; }
    };
}
#endif