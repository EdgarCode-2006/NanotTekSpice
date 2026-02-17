#include "Components/Chipset/4Gates/4Gates.hpp"
#include "Pin/PinTypes/outputPin.hpp"
#include "Pin/PinTypes/inputPin.hpp"


namespace nts {
    Component4Gates::Component4Gates(const std::string &name, Func func) : nts::AComponent(name, 14), _func(func) {
        this->_pins[1] = std::make_unique<InputPin>(1, *this);
        this->_pins[2] = std::make_unique<InputPin>(2, *this);

        this->_pins[5] = std::make_unique<InputPin>(5, *this);
        this->_pins[6] = std::make_unique<InputPin>(6, *this);
        this->_pins[8] = std::make_unique<InputPin>(8, *this);
        this->_pins[9] = std::make_unique<InputPin>(9, *this);
        this->_pins[12] = std::make_unique<InputPin>(12, *this);
        this->_pins[13] = std::make_unique<InputPin>(13, *this);

        this->_pins[3] = std::make_unique<OutputPin>(3, *this);
        this->_pins[4] = std::make_unique<OutputPin>(4, *this);
        this->_pins[10] = std::make_unique<OutputPin>(10, *this);
        this->_pins[11] = std::make_unique<OutputPin>(11, *this);

        this->_pins[7] = std::make_unique<InputPin>(7, *this);
        this->_pins[14] = std::make_unique<InputPin>(14, *this);

        // Map Function
        this->_mapFunc[3] = {1, 2};
        this->_mapFunc[4] = {5,6};
        this->_mapFunc[10] = {8, 9};
        this->_mapFunc[11] = {12, 13};
    };

    nts::Tristate Component4Gates::compute(std::size_t pin, std::size_t tick) {
        auto it = this->_mapFunc.find(pin);
        if (it == this->_mapFunc.end())
            return this->_pins[pin]->compute(tick);
        else {
            std::size_t pin1 = it->second.first;
            std::size_t pin2 = it->second.second;
            Tristate val = this->_func(this->computeComponent(pin1, tick), this->computeComponent(pin2, tick));
            return val;
        }
    };

    void Component4Gates::simulate(std::size_t tick) {
        (void)tick;
    }
    
}