#ifndef FOUR_BIT_ADDER_HPP_
#define FOUR_BIT_ADDER_HPP_
#include "Components/AComponent.hpp"

namespace nts {
    class Component4008 : public AComponent {
        public:
            Component4008(const std::string &name);
            ~Component4008() override = default;

            Tristate getSum(Tristate a, Tristate b, Tristate cin) const;
            Tristate getCarry(Tristate a, Tristate b, Tristate cin) const;
            void simulate(std::size_t tick) override {(void)tick;};
            nts::Tristate compute(std::size_t pin, std::size_t tick) override;
    };
}
#endif