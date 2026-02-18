#ifndef ROM_HPP_
#define ROM_HPP_
#include "Components/AComponent.hpp"

namespace nts {
    class Component2716 : public AComponent {
        public:
            Component2716(const std::string &name);
            ~Component2716() override = default;

            // void simulate(std::size_t tick) override {(void)tick;};
            // nts::Tristate compute(std::size_t pin, std::size_t tick) override;
    };
}
#endif