#ifndef PINOUTPUT_HPP_
#define PINOUTPUT_HPP_
#include "Pin/APin.hpp"
#include <cstddef>

namespace nts {
    // Error -> PINOUT -> PINOUT. cannot connect output pin to output pin
    class OutputPin : public APin {
        public:
            OutputPin(const std::size_t pinName, IComponent& owner) : APin{pinName, OUTPUT, owner} {};
            OutputPin(const std::size_t pinName, IComponent& owner, IPin *pin) : APin{pinName, OUTPUT, owner} {
                this->setRef(pin);
            };

            void addLink(nts::IComponent& other, const std::size_t otherPin) override;
            nts::Tristate compute(std::size_t tick) override;
    };
}
#endif