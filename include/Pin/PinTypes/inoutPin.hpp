#ifndef INOUT_PIN_HPP_
#define INOUT_PIN_HPP_
#include "Pin/APin.hpp"
namespace nts {
    class InoutPin : public APin {
        InoutPin(const std::size_t pinName, IComponent& owner) : APin{pinName, INOUT, owner} {};
    };
}
#endif