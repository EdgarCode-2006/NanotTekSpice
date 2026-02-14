#ifndef OUTPUT_HPP_
#define OUTPUT_HPP_
#include "Pin/APin.hpp"

namespace nts {
    // Error -> PINOUT -> PINOUT. cannot connect output pin to output pin
    class OutputPin : public APin {
        public:
            OutputPin(const std::string &name) : APin(name, OUTPUT) {};
            void addLink(nts::IComponent& other, const std::size_t otherPin) override;
    };
}
#endif