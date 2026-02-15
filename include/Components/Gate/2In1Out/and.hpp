#ifndef AND_COMPONENT_HPP_
#define AND_COMPONENT_HPP_

#include "Components/AComponent.hpp"

namespace nts {
    class AndComponent : public AComponent {
        public:
            AndComponent(const std::string &name);
            ~AndComponent() override = default;

            void simulate(std::size_t tick) override;
            nts::Tristate compute(std::size_t pin) override;
    };
}

#endif