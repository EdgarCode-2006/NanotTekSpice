#include "Components/AComponent.hpp"
#include "Pin/APin.hpp"
#include <stdexcept>
#include <iostream>

namespace nts {
    IPin &AComponent::getPin(const std::size_t pinNumber) const {
        if (this->_pins.find(pinNumber) == this->_pins.end())
            throw APinException("Pin not in scope.");
        return *this->_pins.at(pinNumber);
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
        if (this->_tick == tick) {
            auto it = this->_pins.find(pin);
            return it == this->_pins.end() ? Tristate::Undefined : this->_pins[pin]->getCachedValue(); 
        }
        this->_tick = tick;
        this->compute(pin, tick);
        return this->_pins[pin]->compute(tick);
    }
}