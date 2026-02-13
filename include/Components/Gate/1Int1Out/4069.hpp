#ifndef NOT_HPP_
#define NOT_HPP_
#include "AComponent.hpp"

namespace nts
{
    class Component4069 : public AComponent {
        public:
            Component4069(const std::string &name) : AComponent(name, 14) {};
            void simulate(std::size_t) override {}
            nts::Tristate compute(std::size_t) override { return nts::Undefined; }
    };
}
#endif