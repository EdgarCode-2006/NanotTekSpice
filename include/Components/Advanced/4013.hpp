#ifndef DUAL_FLIP_FLOP_HPP_
#define DUAL_FLIP_FLOP_HPP_
#include "Components/AComponent.hpp"
#include "IComponent.hpp"
#include "nts.hpp"
#include <memory>

namespace nts {
    class Component4013 : public AComponent {
        public:
            Component4013(const std::string &name);
            ~Component4013() override = default;

            void simulate(std::size_t tick) override;
            nts::Tristate compute(std::size_t pin, std::size_t tick) override;

        private:
            std::unique_ptr<IComponent> _flipFlop1;
            std::unique_ptr<IComponent> _flipFlop2;
    };
}
#endif