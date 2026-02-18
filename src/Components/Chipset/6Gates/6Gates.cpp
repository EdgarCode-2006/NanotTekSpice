#include "Components/Chipset/6Gates/6Gates.hpp"
#include "Pin/PinTypes/outputPin.hpp"
#include "Pin/PinTypes/inputPin.hpp"


namespace nts {
    Component6Gates::Component6Gates(const std::string &name, Func func) : nts::AComponent(name, 14), _func(func) {
        // INPUTS
        this->_pins[1] = std::make_unique<InputPin>(1, *this);
        this->_pins[3] = std::make_unique<InputPin>(3, *this);
        this->_pins[5] = std::make_unique<InputPin>(5, *this);
        this->_pins[9] = std::make_unique<InputPin>(9, *this);
        this->_pins[11] = std::make_unique<InputPin>(11, *this);
        this->_pins[13] = std::make_unique<InputPin>(13, *this);
        
        // OUTPUTS
        this->_pins[2] = std::make_unique<OutputPin>(2, *this);
        this->_pins[4] = std::make_unique<OutputPin>(4, *this);
        this->_pins[6] = std::make_unique<OutputPin>(6, *this);
        this->_pins[8] = std::make_unique<OutputPin>(8, *this);
        this->_pins[10] = std::make_unique<OutputPin>(10, *this);
        this->_pins[12] = std::make_unique<OutputPin>(12, *this);
        
        // VDD
        this->_pins[14] = std::make_unique<InputPin>(14, *this);
        // VSS
        this->_pins[7] = std::make_unique<InputPin>(7, *this);
        
        // Map Function
        this->_mapFunc[2] = 1;
        this->_mapFunc[4] = 3;
        this->_mapFunc[6] = 5;
        this->_mapFunc[8] = 9;
        this->_mapFunc[10] = 11;
        this->_mapFunc[12] =  13;

    };


    nts::Tristate Component6Gates::compute(std::size_t pin, std::size_t tick) {
        auto it = this->_mapFunc.find(pin);

        if (it == this->_mapFunc.end())
            return this->_pins[pin]->compute(tick);
        else {
            Tristate val =this->_func(this->computeComponent(it->second, tick));
            return val;
        }
    };

    void Component6Gates::simulate(std::size_t tick) {
        (void)tick;
    }
    
}