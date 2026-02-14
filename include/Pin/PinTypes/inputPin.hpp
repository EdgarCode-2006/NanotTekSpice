#ifndef INPUT_HPP_
#define INPUT_HPP_
#include "Pin/APin.hpp"

namespace nts {
    // Error = PININ -> PININ. cannot connect input to inoput pin
    // Error = Links.size() > 1. input pin only accept 1 connection to it.
    class InputPin : public APin {
        public:
            InputPin(const std::string &name) : APin(name, INPUT) {};
            void addLink(IComponent& other, const std::size_t otherPin) override;
    };
}
#endif