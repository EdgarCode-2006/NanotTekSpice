#include "Pin/PinTypes/outputPin.hpp"
#include "IComponent.hpp"
#include <iostream>

namespace nts
{
    void OutputPin::addLink(nts::IComponent& other, const std::size_t otherPin)
    {
        for (auto &link : this->_links) {
            if (&link.comp.get() == &other && link.otherPin == otherPin) {
                throw APinException("Link already exists");
            }
        }

        Link newLink = { other, otherPin };
    
        if (other[otherPin].getType() == OUTPUT) {
            throw APinException("Cannot connect output pin to output pin.");
        }
        this->_links.push_back(newLink);
    }

    nts::Tristate OutputPin::compute(std::size_t tick)
    {
        if (this->_ref != nullptr)
            return this->_ref->compute(tick);
        return this->_owner.compute(this->_pinName, tick);
    }
}