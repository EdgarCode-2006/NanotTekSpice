#ifndef DUAL_FLIP_FLOP_HPP_
#define DUAL_FLIP_FLOP_HPP_
#include "Components/AComponent.hpp"
#include "nts.hpp"

namespace nts {
    class Component4013 : public AComponent {
        public:
            Component4013(const std::string &name);
            ~Component4013() override = default;

            void simulate(std::size_t tick) override;
            nts::Tristate compute(std::size_t pin, std::size_t tick) override;
            bool isRisingEdge(Tristate a, Tristate b);

        private:
            Tristate _prevClock1 = Tristate::Undefined;
            Tristate _prevClock2 = Tristate::Undefined;

            Tristate _q1 = Tristate::Undefined;
            Tristate _qb1 = Tristate::Undefined;
            Tristate _q2 = Tristate::Undefined;
            Tristate _qb2 = Tristate::Undefined;
    };
}
#endif