#ifndef DUAL_FLIP_FLOP_HPP_
#define DUAL_FLIP_FLOP_HPP_
#include "Components/AComponent.hpp"

namespace nts {
    class Component4013 : public AComponent {
        public:
            Component4013(const std::string &name);
            ~Component4013() override = default;

            // void simulate(std::size_t tick) override {(void)tick;};
            // nts::Tristate compute(std::size_t pin, std::size_t tick) override;
    };
}
#endif