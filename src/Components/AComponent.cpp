#include "AComponent.hpp"
#include <iostream>
#include <stdexcept>

namespace nts {
    void AComponent::setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin)
    {
        if (pin == 0 || (this->_nbPin > 0 && pin > this->_nbPin)) {
            std::cout << this->getName() <<" "  <<pin  << " " << this->_nbPin << "\n";
            throw std::runtime_error("Pin out of range");
        }

        if (this->_links.find(pin) != this->_links.end()) {
            if (this->_links[pin].component == &other && this->_links[pin].otherPin == otherPin)
                return;
            throw std::runtime_error("Pin already used."); // écraser la valeur peut être
        }

        this->_links[pin] = {&other, otherPin};

        other.setLink(otherPin, *this, pin);
    }

}