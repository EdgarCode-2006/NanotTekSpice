#ifndef JOHNSON_DECODE_HPP_
#define JOHNSON_DECODE_HPP_
#include "Components/AComponent.hpp"
#include <cstddef>
#include "nts.hpp"

namespace nts {
    class Component4017 : public AComponent {
        public:
            Component4017(const std::string &name);
            ~Component4017() override = default;

            void simulate(std::size_t tick) override;
            nts::Tristate compute(std::size_t pin, std::size_t tick) override;

        private:
            unsigned _counter = 0;
            nts::Tristate _prevClock = nts::Tristate::False;
            nts::Tristate _prevCe = nts::Tristate::False;
            size_t _lastTick = 0;
    };
}
#endif