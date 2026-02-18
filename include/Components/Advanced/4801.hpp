#ifndef RAM_HPP_
#define RAM_HPP_
#include "Components/AComponent.hpp"

namespace nts {
    class Component4801 : public AComponent {
        public:
            Component4801(const std::string &name);
            ~Component4801() override = default;

            // void simulate(std::size_t tick) override {(void)tick;};
            // nts::Tristate compute(std::size_t pin, std::size_t tick) override;
    };
}
#endif