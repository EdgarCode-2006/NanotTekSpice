#ifndef EIGHT_CHANNEL_DATA_SELECTOR_HPP_
#define EIGHT_CHANNEL_DATA_SELECTOR_HPP_
#include "Components/AComponent.hpp"

namespace nts {
    class Component4512 : public AComponent {
        public:
            Component4512(const std::string &name);
            ~Component4512() override = default;

            void simulate(std::size_t tick) override {(void)tick;};
            nts::Tristate compute(std::size_t pin, std::size_t tick) override;
            uint8_t generateNum(const std::array<Tristate, 3> bitsArr) const;
    };
}
#endif