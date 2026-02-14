#ifndef IPIN_HPP_
#define IPIN_HPP_
#include <string>

namespace nts {

    enum PinType {
        INPUT = 1,
        OUTPUT = 2,
        INOUT = 3
    };
    class IComponent;
    class IPin {
        public:
            virtual ~IPin() = default;

            virtual const std::string getName() const noexcept = 0;

            virtual nts::PinType getType() const noexcept = 0;

            virtual void addLink(IComponent& other, const std::size_t otherPin) = 0;
    };
}

#endif