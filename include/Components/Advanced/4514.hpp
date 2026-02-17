#ifndef FOUR_BIT_DECODER_HPP_
#define FOUR_BIT_DECODER_HPP_
#include "Components/AComponent.hpp"

namespace nts {
    class Component4514 : public AComponent {
        public:
            Component4514(const std::string &name);
            ~Component4514() override = default;

            // void simulate(std::size_t tick) override {(void)tick;};
            // nts::Tristate compute(std::size_t pin, std::size_t tick) override;
    };
}
#endif