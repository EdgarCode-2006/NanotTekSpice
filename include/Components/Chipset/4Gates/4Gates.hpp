#ifndef FOURGATES_HPP_
#define FOURGATES_HPP_
#include "Components/AComponent.hpp"
#include "nts.hpp"
#include <unordered_map>
#include "Pin/PinTypes/outputPin.hpp"
#include "Pin/PinTypes/inputPin.hpp"

namespace nts {

    template<typename GateType>
    class Component4Gates : public nts::AComponent {
        public:
            Component4Gates(const std::string &name) : AComponent(name, 14) {
                for (std::size_t i = 0; i < _compArr.size(); ++i) {
                    _compArr[i] = std::make_unique<GateType>(std::to_string(i));
                }

                std::array<std::pair<std::size_t, std::size_t>, 4> inPins  = {{{1, 2}, {5, 6}, {13, 12}, {9, 8}}};
                std::array<std::size_t, 4> outPins = {3, 4, 11, 10};

                for (std::size_t i = 0; i < inPins.size(); ++i) {
                    this->_pins[inPins[i].first]  = std::make_unique<InputPin>(inPins[i].first, *this,
                                         _compArr[i]->getPinPointer(1));
                    this->_pins[inPins[i].second]  = std::make_unique<InputPin>(inPins[i].second, *this,
                                         _compArr[i]->getPinPointer(2));
                    this->_pins[outPins[i]] = std::make_unique<OutputPin>(outPins[i], *this,
                                         _compArr[i]->getPinPointer(3));
                }

                _pins[14] = std::make_unique<InputPin>(14, *this); // VDD
                _pins[7]  = std::make_unique<InputPin>(7, *this);  // VSS
            } 
            ~Component4Gates() override = default;

            void simulate(std::size_t tick) override {(void)tick;};

            nts::Tristate compute(std::size_t pin, std::size_t tick) override {
                return this->_pins[pin]->compute(tick);
            };    
        private:
            std::array<std::unique_ptr<IComponent>, 4> _compArr;
    };

}

#endif