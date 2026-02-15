#ifndef CLOCK_HPP_
#define CLOCK_HPP_
#include "Components/AComponent.hpp"

namespace nts {
    class ClockComponent : public AComponent {
        public:
            ClockComponent(const std::string &name) : AComponent(name, 1) {};
            void simulate(std::size_t) override;
            nts::Tristate compute(std::size_t) override { return nts::Tristate::Undefined; };
        private:
            nts::Tristate _state;
    };
}
#endif