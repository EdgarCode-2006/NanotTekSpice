#ifndef APIN_HPP_
#define APIN_HPP_
#include <cstddef>
#include <string>
#include "nts.hpp"
#include "IPin.hpp"
#include <list>

namespace nts {
    class APin : public IPin {
        public:
            APin(const std::size_t pinName, const nts::PinType type) : _pinName(pinName), _type(type) {};

            std::size_t getName() const noexcept override {return this->_pinName;};
            nts::PinType getType() const noexcept override {return this->_type;};
            virtual void addLink(IComponent& other, const std::size_t otherPin) override = 0;
            virtual nts::Tristate compute(std::size_t tick) override = 0;

            void setCachedValue(Tristate val) override {this->_value = val; };
            Tristate getCachedValue() const override {return this->_value;};
        protected:
            std::size_t _pinName;
            nts::PinType _type;
            std::list<Link> _links; // links from this pin to others.
            Tristate _value = Tristate::Undefined;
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