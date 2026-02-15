#ifndef FALSE_HPP_
#define FALSE_HPP_
#include "Components/AComponent.hpp"

namespace nts {
    class FalseComponent : public AComponent {
        public:
            FalseComponent(const std::string &name) : AComponent(name, 1) {};
            void simulate(std::size_t) override {};
            nts::Tristate compute(std::size_t) override { return nts::Tristate::False; };

    };
}
#endif