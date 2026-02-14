#include "Pin/PinTypes/outputPin.hpp"

namespace nts
{
    void OutputPin::addLink(nts::IComponent& other, const std::size_t otherPin)
    {
        Link newLink = {
            other,
            otherPin
        };
    
        if (other[otherPin].getType() == OUTPUT) {
            throw APinException("Cannot connect output pin to output pin.");
        }
        this->_links.push_back(newLink);
    }
}
