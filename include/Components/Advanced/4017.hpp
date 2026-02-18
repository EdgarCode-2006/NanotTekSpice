#ifndef JOHNSON_DECODE_HPP_
#define JOHNSON_DECODE_HPP_
#include "Components/AComponent.hpp"

namespace nts {
    class Component4017 : public AComponent {
        public:
            Component4017(const std::string &name);
            ~Component4017() override = default;

            // void simulate(std::size_t tick) override {(void)tick;};
            // nts::Tristate compute(std::size_t pin, std::size_t tick) override;
    };
}
#endif