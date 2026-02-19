#include "Pin/PinTypes/inputPin.hpp"
#include "IComponent.hpp"

namespace nts {
    void InputPin::addLink(nts::IComponent& other, std::size_t otherPin)
    {
        if (this->_links.size() > 0) {
            auto &existingLink = this->_links.front();

            if (&existingLink.comp.get() == &other && existingLink.otherPin == otherPin)
                 throw APinException("Link already exists");
            
            throw APinException("Too many links to input pin type.");
        }
    
        Link newLink = { other, otherPin };
    
        if (other[otherPin].getType() == INPUT)
            throw APinException("Cannot connect input pin to input pin.");
        this->_links.push_back(newLink);
    }
    
    nts::Tristate InputPin::compute(size_t tick)
    {
        if (this->_ref != nullptr)
            return this->_ref->compute(tick);
        if (this->_links.empty())
            return nts::Tristate::Undefined;

        auto &link = this->_links.front();
        Tristate val = link.comp.get().computeComponent(link.otherPin, tick);
        return val;
    }
}