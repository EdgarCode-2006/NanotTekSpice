#ifndef TRUE_HPP_
#define TRUE_HPP_
#include "Components/AComponent.hpp"

namespace nts {
    class TrueComponent : public AComponent {
        public:
            TrueComponent(const std::string &name) : AComponent(name, 1) {};
            void simulate(std::size_t) override {};
            nts::Tristate compute(std::size_t) override { return nts::Tristate::True; };
    };
}
#endif