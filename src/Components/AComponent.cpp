#include "Components/AComponent.hpp"
#include <iostream>
#include <stdexcept>

namespace nts {
    IPin &AComponent::getPin(const std::size_t pinNumber) const {
        if (this->_pins.find(pinNumber) == this->_pins.end()) {
            throw APinException("Pin not in scope.");
        } 
        return this->_pins.at(pinNumber).get();
    }

    void AComponent::setLink(std::size_t pinNumber, nts::IComponent &other, std::size_t otherPinNumber)
    {
        if (pinNumber == 0 || (this->_nbPin > 0 && pinNumber > this->_nbPin)) {
            std::cout << this->getName() <<" "  <<pinNumber  << " " << this->_nbPin << "\n";
            throw APinException("Pin out of range");
        }

        try
        {
            IPin &pin = this->getPin(pinNumber);
            pin.addLink(other, otherPinNumber);
        } catch(const nts::APinException &e) {
            throw std::runtime_error(e.what());
        } catch (...) {
            throw "setLink error";
        }

        other.setLink(otherPinNumber, *this, pinNumber);
    }

}