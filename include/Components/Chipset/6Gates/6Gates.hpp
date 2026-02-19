#ifndef SIXGATES_HPP_
#define SIXGATES_HPP_
#include "Components/AComponent.hpp"
#include "nts.hpp"
#include "Pin/PinTypes/outputPin.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include <iostream>

namespace nts {

    template<typename GateType>
    class Component6Gates : public nts::AComponent {
        public:
            Component6Gates(const std::string &name) : nts::AComponent(name, 14) {
                for (std::size_t i = 0; i < _compArr.size(); ++i) {
                    _compArr[i] = std::make_unique<GateType>(std::to_string(i));
                }

                std::array<std::size_t, 6> inPins  = {1, 3, 5, 9, 11, 13};
                std::array<std::size_t, 6> outPins = {2, 4, 6, 8, 10, 12};

                for (std::size_t i = 0; i < inPins.size(); ++i) {
                    _pins[inPins[i]]  = std::make_unique<InputPin>(inPins[i], *this,
                                         _compArr[i]->getPinPointer(1));
                    _pins[outPins[i]] = std::make_unique<OutputPin>(outPins[i], *this,
                                         _compArr[i]->getPinPointer(2));
                }

                _pins[14] = std::make_unique<InputPin>(14, *this); // VDD
                _pins[7]  = std::make_unique<InputPin>(7, *this);  // VSS
            };
            ~Component6Gates() override = default;

            void simulate(std::size_t tick) override {(void)tick;};

            nts::Tristate compute(std::size_t pin, std::size_t tick) override {
                return this->_pins[pin]->compute(tick);
            };
    
        private:
            std::array<std::unique_ptr<IComponent>, 6> _compArr;
    };

}

#endif