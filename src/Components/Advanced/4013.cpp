#include "Components/Advanced/4013.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"

namespace nts {
    // Flip Flop
    Component4013::Component4013(const std::string &name) : AComponent(name, 14)
    {
        // latch 1
        this->_pins[3] = std::make_unique<InputPin>(3, *this); // clock_1

        this->_pins[5] = std::make_unique<InputPin>(5, *this); // data 1
        this->_pins[6] = std::make_unique<InputPin>(6, *this); // set 1
        this->_pins[4] = std::make_unique<InputPin>(4, *this); // reset 1

        this->_pins[1] = std::make_unique<OutputPin>(1, *this); // ou1 1 q
        this->_pins[2] = std::make_unique<OutputPin>(2, *this); // out 2 !q

        // latch 2 in
        this->_pins[11] = std::make_unique<InputPin>(11, *this); // clock_2

        this->_pins[9] = std::make_unique<InputPin>(9, *this);
        this->_pins[8] = std::make_unique<InputPin>(8, *this);
        this->_pins[10] = std::make_unique<InputPin>(10, *this);

        this->_pins[13] = std::make_unique<OutputPin>(13, *this);
        this->_pins[12] = std::make_unique<OutputPin>(12, *this);
    }

    bool Component4013::isRisingEdge(Tristate prev, Tristate curr)
    {
        return (prev == Tristate::False && curr == Tristate::True);
    }

    Tristate Component4013::compute(std::size_t pin, std::size_t tick)
    {
        // fliflop 1
        Tristate data1 = this->computeComponent(5, tick);
        Tristate set1 = this->computeComponent(6, tick);
        Tristate reset1 = this->computeComponent(4, tick);

        Tristate clock1 = this->computeComponent(3, tick);

        if (reset1 == Tristate::True)
            this->_q1 = Tristate::False;

        if (set1 == Tristate::True)
            this->_q1 = Tristate::True;

        if (this->isRisingEdge(clock1, this->_prevClock1))
            this->_q1 = data1;

        this->_prevClock1 = clock1;

        // fliflop 2
        Tristate data2 = this->computeComponent(9, tick);
        Tristate set2 = this->computeComponent(8, tick);
        Tristate reset2 = this->computeComponent(10, tick);

        Tristate clock2 = this->computeComponent(11, tick);

        if (reset2 == Tristate::True)
            this->_q2 = Tristate::False;

        if (set2 == Tristate::True)
            this->_q2 = Tristate::True;

        if (this->isRisingEdge(clock2, this->_prevClock2))
            this->_q2 = data2;

        this->_prevClock2 = clock2;

        this->_pins[1]->setCachedValue(this->_q1, tick);
        this->_pins[2]->setCachedValue(!this->_q1, tick);
        this->_pins[13]->setCachedValue(this->_q2, tick);
        this->_pins[12]->setCachedValue(!this->_q2, tick);

        return this->_pins[pin]->getCachedValue();
    } 
}