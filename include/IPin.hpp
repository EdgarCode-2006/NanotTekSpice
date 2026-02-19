#ifndef IPIN_HPP_
#define IPIN_HPP_
#include <cstddef>
#include "nts.hpp"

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

            virtual std::size_t getName() const noexcept = 0;

            virtual nts::PinType getType() const noexcept = 0;

            virtual void addLink(IComponent& other, const std::size_t otherPin) = 0;
            virtual nts::Tristate compute(std::size_t tick) = 0;

            virtual Tristate getCachedValue() const = 0;
            virtual void setCachedValue(Tristate value, std::size_t tick) = 0;
            virtual bool isCached(std::size_t tick) const = 0;
            virtual bool hasRef() const = 0;

            virtual void setRef(IPin *newRef) = 0;
    };
}

#endif