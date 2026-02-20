#include "Components/Advanced/4013.hpp"
#include "Components/Advanced/FlipFlop.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"
#include "nts.hpp"
#include <memory>

namespace nts {
    // Flip Flop
    Component4013::Component4013(const std::string &name) : AComponent(name, 14)
    {
        this->_flipFlop1 = std::make_unique<ComponentFlipFlop>("_flipFlop1");
        this->_flipFlop2 = std::make_unique<ComponentFlipFlop>("_flipFlop2");

        // latch 1
        this->_pins[3] = std::make_unique<InputPin>(3, *this, this->_flipFlop1->getPinPointer(3)); // clock_1

        this->_pins[5] = std::make_unique<InputPin>(5, *this, this->_flipFlop1->getPinPointer(5)); // data 1
        this->_pins[6] = std::make_unique<InputPin>(6, *this, this->_flipFlop1->getPinPointer(6)); // set 1
        this->_pins[4] = std::make_unique<InputPin>(4, *this, this->_flipFlop1->getPinPointer(4)); // reset 1

        this->_pins[1] = std::make_unique<OutputPin>(1, *this, this->_flipFlop1->getPinPointer(1)); // ou1 1 q
        this->_pins[2] = std::make_unique<OutputPin>(2, *this, this->_flipFlop1->getPinPointer(2)); // out 2 !q

        // latch 2 in
        this->_pins[11] = std::make_unique<InputPin>(11, *this, this->_flipFlop2->getPinPointer(3)); // clock_2

        this->_pins[9] = std::make_unique<InputPin>(9, *this, this->_flipFlop2->getPinPointer(5));
        this->_pins[8] = std::make_unique<InputPin>(8, *this, this->_flipFlop2->getPinPointer(6));
        this->_pins[10] = std::make_unique<InputPin>(10, *this, this->_flipFlop2->getPinPointer(4));

        this->_pins[13] = std::make_unique<OutputPin>(13, *this, this->_flipFlop2->getPinPointer(1));
        this->_pins[12] = std::make_unique<OutputPin>(12, *this, this->_flipFlop2->getPinPointer(2));
        
        this->_pins[14] = std::make_unique<InputPin>(14, *this); // VDD
        this->_pins[7] = std::make_unique<InputPin>(7, *this); // VSS
    }

    void Component4013::simulate(std::size_t tick)
    {
       this->_flipFlop1->simulate(tick);
       this->_flipFlop2->simulate(tick);
    }

    Tristate Component4013::compute(std::size_t pin, std::size_t tick)
    {
        return this->_pins[pin]->compute(tick);
    }
}