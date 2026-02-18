#ifndef PININPUT_HPP_
#define PININPUT_HPP_
#include "Pin/APin.hpp"

namespace nts {
    class InputPin : public APin {
        public:
            InputPin(const std::size_t pinName, IComponent& owner) : APin{pinName, INPUT, owner} {};
            void addLink(IComponent& other, const std::size_t otherPin) override;
            nts::Tristate compute(std::size_t tick) override;
    };
}
#endif