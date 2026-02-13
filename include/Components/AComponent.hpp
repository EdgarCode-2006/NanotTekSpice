#ifndef ACOMPONENT_HPP_
#define ACOMPONENT_HPP_

#include "IComponent.hpp"
#include <string>
#include <map>

namespace nts {
    
    class AComponent : public nts::IComponent {
        public:
            AComponent(const std::string &name, size_t nbPin) : _name{name}, _nbPin{nbPin} {};
            virtual ~AComponent() = default;
            virtual void simulate(std::size_t tick) override = 0;
            virtual nts::Tristate compute(std::size_t pin) override = 0;
            void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) override;
            const std::string getName(void) const override {
                return this->_name;
            };
        protected:
            std::string _name;
            std::size_t _nbPin;
            struct Link {
                nts::IComponent *component;
                std::size_t otherPin;
            };

            std::map<std::size_t, Link> _links;
    };

}

#endif