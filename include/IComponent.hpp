#ifndef ICOMPONENT_HPP_
#define ICOMPONENT_HPP_

#include <cstddef>
#include <string>
#include "IPin.hpp"
#include "nts.hpp"
namespace nts
{

    class IComponent
    {
        public:
            virtual ~IComponent() = default;

            virtual void simulate(std::size_t tick) = 0;

            virtual nts::Tristate compute(std::size_t pin, std::size_t tick) = 0;

            virtual nts::Tristate computeComponent(std::size_t pin, std::size_t tick) = 0;

            virtual void setLink(std::size_t pin, nts::IComponent& other, std::size_t otherPin) = 0;

            virtual const std::string getName(void) const = 0;
            
            virtual const std::string getType(void) const = 0;
            virtual IPin &getPin(const std::size_t pinNumber) const = 0; // pins can be fetched from index directly

            virtual IPin &operator[](const std::size_t pinNumber) const = 0; // shorthand for getPin.
    };

    Tristate operator&&(Tristate a, Tristate b);
    Tristate operator||(Tristate a, Tristate b);
    Tristate operator^(Tristate a, Tristate b);
    Tristate operator!(Tristate a);

    inline Tristate andGate(Tristate a, Tristate b) {return a && b;};
    inline Tristate orGate(Tristate a, Tristate b) {return a || b;};
    inline Tristate xorGate(Tristate a, Tristate b) {return a ^ b;};
    inline Tristate notGate(Tristate a) {return !a;};

    inline Tristate norGate(Tristate a, Tristate b) {return !(a || b);};
    inline Tristate nandGate(Tristate a, Tristate b) {return !(a && b);};
}


#endif