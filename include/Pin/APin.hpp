#ifndef APIN_HPP_
#define APIN_HPP_
#include <string>
#include "nts.hpp"
#include "IPin.hpp"
#include <list>

namespace nts {
    class APin : public IPin {
        public:
            APin(const std::string &name, const nts::PinType type) : _name(name), _type(type) {};

            const std::string getName() const noexcept {return this->_name;};
            nts::PinType getType() const noexcept {return this->_type;};
            virtual void addLink(IComponent& other, const std::size_t otherPin) override = 0;

        protected:
            std::string _name;
            nts::PinType _type;
            std::list<Link> _links; // links from this pin to others.
            // link = {Component ref, size_t otherPin}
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