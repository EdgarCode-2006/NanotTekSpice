#ifndef OR_CHIP_HPP_
#define OR_CHIP_HPP_
#include "Components/AComponent.hpp"

namespace nts
{
    class Component4071 : public AComponent {
        public:
            Component4071(const std::string &name) : AComponent(name, 14) {};
            void simulate(std::size_t) override {}
            nts::Tristate compute(std::size_t) override { return nts::Tristate::Undefined; }
    };
}
#endif