#ifndef ACOMPONENT_HPP_
#define ACOMPONENT_HPP_

#include "IComponent.hpp"
#include "nts.hpp"
#include <memory>
#include <string>
#include <map>

namespace nts {
    
    class AComponent : public nts::IComponent {
        public:
            AComponent(const std::string &name, size_t nbPin) : _name{name}, _nbPin{nbPin} {};
            virtual ~AComponent() = default;
            virtual void simulate(std::size_t tick) override = 0;
            virtual nts::Tristate compute(std::size_t pin, std::size_t tick) override = 0;

            virtual nts::Tristate computeComponent(std::size_t pin, std::size_t tick) override;

            void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) override;
            const std::string getName(void) const override {
                return this->_name;
            };
            virtual const std::string getType(void) const override { return "component"; };
            IPin &getPin(const std::size_t pinNumber) const override;
            IPin &operator[](const std::size_t pinNumber) const override {
                return this->getPin(pinNumber);
            };
        protected:
            std::string _name;
            std::size_t _nbPin;
            std::map<std::size_t, std::unique_ptr<IPin>> _pins;

            std::size_t _tick = -1; // tick stored in each component to signal it has been computed.
    };

}

#endif