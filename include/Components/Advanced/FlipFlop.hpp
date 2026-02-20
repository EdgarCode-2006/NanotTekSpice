#ifndef FLIP_FLOP_HPP_
#define FLIP_FLOP_HPP_


#include "Components/AComponent.hpp"
#include "nts.hpp"
#include <cstddef>
namespace nts {
    class ComponentFlipFlop : public AComponent {
        public:
            ComponentFlipFlop(const std::string &name);
            void simulate(std::size_t tick) override;
            nts::Tristate compute(std::size_t pin, std::size_t tick) override;
        private:
            nts::Tristate _q = nts::Tristate::Undefined;
            nts::Tristate _qb = nts::Tristate::Undefined;
            nts::Tristate _prevClock = nts::Tristate::Undefined;
    };
}

#endif