#ifndef ICOMPONENT_HPP_
#define ICOMPONENT_HPP_

#include <cstddef>
#include <string>

namespace nts
{
    enum Tristate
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
    };
}


#endif