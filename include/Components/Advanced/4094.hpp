#ifndef EIGHT_BITSHIFT_REG_HPP_
#define EIGHT_BITSHIFT_REG_HPP_
#include "Components/AComponent.hpp"

namespace nts {
    class Component4094 : public AComponent {
        public:
            Component4094(const std::string &name);
            ~Component4094() override = default;

            // void simulate(std::size_t tick) override {(void)tick;};
            // nts::Tristate compute(std::size_t pin, std::size_t tick) override;
    };
}
#endif