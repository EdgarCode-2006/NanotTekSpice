#include "Pin/PinTypes/inputPin.hpp"

namespace nts {
    void InputPin::addLink(nts::IComponent& other, std::size_t otherPin)
    {
        Link newLink = {
            other,
            otherPin
        };
    
        if (other[otherPin].getType() == INPUT) {
            throw APinException("Cannot connect output pin to output pin.");
        }
        if (this->_links.size() >= 1) {
            throw APinException("Too many links to input pin type.");
        }
        this->_links.push_back(newLink);
    }
}
