#ifndef PININPUT_HPP_
#define PININPUT_HPP_
#include "Pin/APin.hpp"

namespace nts {
    // Error = PININ -> PININ. cannot connect input to inoput pin
    // Error = Links.size() > 1. input pin only accept 1 connection to it.
    class InputPin : public APin {
        public:
            InputPin(const std::size_t pinName) : APin{pinName, INPUT} {};
            void addLink(IComponent& other, const std::size_t otherPin) override;
    };
}
#endif