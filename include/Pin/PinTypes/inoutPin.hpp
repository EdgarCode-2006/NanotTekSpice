#ifndef INOUT_PIN_HPP_
#define INOUT_PIN_HPP_
namespace nts {
    class InoutPin : public APin {
        InoutPin(const std::size_t pinName) : APin{pinName, INOUT} {};
    };
}
#endif