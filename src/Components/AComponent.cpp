#include "Components/AComponent.hpp"
#include "Pin/APin.hpp"
#include "nts.hpp"
#include <stdexcept>
#include <iostream>

namespace nts {
    IPin &AComponent::getPin(const std::size_t pinNumber) const {
        if (this->_pins.find(pinNumber) == this->_pins.end())
            throw APinException("Pin not in scope.");
        return *this->_pins.at(pinNumber);
    }

    IPin *AComponent::getPinPointer(const std::size_t pinNumber) const {
        if (this->_pins.find(pinNumber) == this->_pins.end())
            throw APinException("Pin not in scope.");
        return this->_pins.at(pinNumber).get();
    }

    void AComponent::setLink(std::size_t pinNumber, nts::IComponent &other, std::size_t otherPinNumber)
    {
        if (pinNumber == 0 || (this->_nbPin > 0 && pinNumber > this->_nbPin)) {
            throw APinException("Pin out of range");
        }

        try
        {
            IPin &pin = this->getPin(pinNumber);
            pin.addLink(other, otherPinNumber);
        } catch(const nts::APinException &e) {
            std::string err = e.what();
            if (err == "Link already exists") {
                return; 
            }
            throw std::runtime_error(e.what());
        } catch (...) {
            throw std::runtime_error("setLink error");
        }

        other.setLink(otherPinNumber, *this, pinNumber);
    }

    Tristate AComponent::computeComponent(std::size_t pin, std::size_t tick)
    {
        auto it = this->_pins.find(pin);

        if (it == this->_pins.end())
            throw APinException("Pin not in scope.");

        auto pinObj = it->second.get();

        if (pinObj->isCached(tick))
            return pinObj->getCachedValue();

        pinObj->setCachedValue(Tristate::Undefined, tick);
        auto res = pinObj->compute( tick);
        pinObj->setCachedValue(res, tick);
        return res;
    }
}