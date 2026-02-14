#ifndef ICOMPONENT_HPP_
#define ICOMPONENT_HPP_

#include <cstddef>
#include <string>
#include "IPin.hpp"

namespace nts
{
    enum class Tristate
    {
        Undefined = (-true),
        True = 1,
        False = 0
    };

    class IComponent
    {
        public:
            virtual ~IComponent() = default;

            virtual void simulate(std::size_t tick) = 0;

            virtual nts::Tristate compute(std::size_t pin) = 0;

            virtual void setLink(std::size_t pin, nts::IComponent& other, std::size_t otherPin) = 0;

            virtual const std::string getName(void) const = 0;

            virtual IPin &getPin(const std::size_t pinNumber) const = 0; // pins can be fetched from index directly

            virtual IPin &operator[](const std::size_t pinNumber) const = 0; // shorthand for getPin.
    };

    Tristate andGate(Tristate a, Tristate b);
    Tristate orGate(Tristate a, Tristate b);
    Tristate xorGate(Tristate a, Tristate b);
    Tristate notGate(Tristate a);

    Tristate operator&&(Tristate a, Tristate b) {return andGate(a, b);};
    Tristate operator||(Tristate a, Tristate b) {return orGate(a, b);};
    Tristate operator^(Tristate a, Tristate b) {return xorGate(a, b);};
    Tristate operator!(Tristate a) {return notGate(a);};
}


#endif