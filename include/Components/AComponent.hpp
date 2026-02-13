#ifndef ACOMPONENT_HPP_
#define ACOMPONENT_HPP_

#include "IComponent.hpp"

namespace nts {
    
    class AComponent : public nts::IComponent {
        public:
            void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) override;
            std::string getName() const {return this->_name;};
        private:
            std::string _name;
    };

}

#endif