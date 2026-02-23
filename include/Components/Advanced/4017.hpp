#ifndef JOHNSON_DECODE_HPP_
#define JOHNSON_DECODE_HPP_
#include "Components/AComponent.hpp"
#include <cstddef>
#include "nts.hpp"
// no internal gate headers required; behaviour is implemented directly

namespace nts {
    class Component4017 : public AComponent {
        public:
            Component4017(const std::string &name);
            ~Component4017() override = default;

            // we override simulate to update the counter state on clock edges
            void simulate(std::size_t tick) override;
            nts::Tristate compute(std::size_t pin, std::size_t tick) override;

        private:
            // internal decade state (0..9)
            unsigned _counter = 0;
            nts::Tristate _prevClock = nts::Tristate::False;
    };
}
#endif