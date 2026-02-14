#ifndef AND_CHIP_HPP_
#define AND_CHIP_HPP_

#include "Components/AComponent.hpp"

namespace nts
{
    class Component4081 : public AComponent {
        public:
            Component4081(const std::string &name);
            void simulate(std::size_t) override {}
            nts::Tristate compute(std::size_t) override { return nts::Undefined; }
    };
}

#endif