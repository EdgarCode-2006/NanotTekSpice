#include "Pin/PinTypes/inputPin.hpp"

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
}