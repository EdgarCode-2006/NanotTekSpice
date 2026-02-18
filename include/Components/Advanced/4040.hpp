#ifndef TWELVE_BIT_COUNTER_HPP_
#define TWELVE_BIT_COUNTER_HPP_
#include "Components/AComponent.hpp"

namespace nts {
    class Component4040 : public AComponent {
        public:
            Component4040(const std::string &name);
            ~Component4040() override = default;

            // void simulate(std::size_t tick) override {(void)tick;};
            // nts::Tristate compute(std::size_t pin, std::size_t tick) override;
    };
}
#endif