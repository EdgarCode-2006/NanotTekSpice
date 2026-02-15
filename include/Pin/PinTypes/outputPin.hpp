#ifndef PINOUTPUT_HPP_
#define PINOUTPUT_HPP_
#include "Pin/APin.hpp"
#include <cstddef>

namespace nts {
    // Error -> PINOUT -> PINOUT. cannot connect output pin to output pin
    class OutputPin : public APin {
        public:
            OutputPin(const std::size_t pinName) : APin{pinName, OUTPUT} {};
            void addLink(nts::IComponent& other, const std::size_t otherPin) override;
            Tristate compute(std::size_t tick) {(void)tick; return Tristate::Undefined;};
        private:
            Tristate _value; // Cached value of pin for optimization.
    };
}
#endif