#ifndef APIN_HPP_
#define APIN_HPP_
#include <cstddef>
#include <string>
#include "nts.hpp"
#include "IPin.hpp"
#include <list>
#include "IPin.hpp"

namespace nts {
    class APin : public IPin {
        public:
            APin(const std::size_t pinName, const nts::PinType type, IComponent& owner) : _pinName(pinName), _type(type), _owner(owner), _ref(nullptr) {};

            std::size_t getName() const noexcept override {return this->_pinName;};
            nts::PinType getType() const noexcept override {return this->_type;};
            virtual void addLink(IComponent& other, const std::size_t otherPin) override = 0;
            virtual nts::Tristate compute(std::size_t tick) override = 0;

            void setCachedValue(Tristate val, std::size_t tick) override {this->_value = val; this->_tick = tick;};
            bool isCached(std::size_t tick) const override {return this->_tick == tick;};
            Tristate getCachedValue() const override {return this->_value;};
            void setRef(IPin *newRef) override {this->_ref = newRef;};
            bool hasRef() const override {return this->_ref != nullptr;};

        protected:
            std::size_t _pinName;
            nts::PinType _type;
            IComponent &_owner;
            std::list<Link> _links; // links from this pin to others.
            Tristate _value = Tristate::Undefined;
            std::size_t _tick = -1; // tick stored in each component to signal it has been computed.
            IPin *_ref; // the pin that this pin can reference.
    };

    class APinException : public std::exception {
        public:
            APinException(const std::string& message) : message_(message) {}
            const char* what() const throw() { return message_.c_str(); }

        private:
            std::string message_;
    };
}
#endif