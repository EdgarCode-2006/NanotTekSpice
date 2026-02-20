#include "Components/Advanced/FlipFlop.hpp"
#include "Components/AComponent.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "Pin/PinTypes/outputPin.hpp"
#include "nts.hpp"
#include <cstddef>
#include <string>
#include <Tristate.hpp>

namespace nts {
    ComponentFlipFlop::ComponentFlipFlop(const std::string &name) : AComponent(name, 6) {
        this->_pins[3] = std::make_unique<InputPin>(3, *this); // clock
        this->_pins[5] = std::make_unique<InputPin>(5, *this); // data
        this->_pins[6] = std::make_unique<InputPin>(6, *this); // set
        this->_pins[4] = std::make_unique<InputPin>(4, *this); // reset
        this->_pins[1] = std::make_unique<OutputPin>(1, *this); // q
        this->_pins[2] = std::make_unique<OutputPin>(2, *this); // qb
    }

    void ComponentFlipFlop::simulate(std::size_t tick) {
        Tristate clock = this->computeComponent(3, tick);
        Tristate data = this->computeComponent(5, tick);
        Tristate set = this->computeComponent(6, tick);
        Tristate reset = this->computeComponent(4, tick);

        if (set == Tristate::True && reset == Tristate::True) {
            this->_q = Tristate::True;
            this->_qb = Tristate::True;
        } else if (set == Tristate::True) {
            this->_q = Tristate::True;
            this->_qb = Tristate::False;
        } else if (reset == Tristate::True) {
            this->_q = Tristate::False;
            this->_qb = Tristate::True;
        } else if (_prevClock == Tristate::False && clock == Tristate::True) {
            this->_q = data;
            this->_qb = !data;
        }
        this->_prevClock = clock;
    }
    nts::Tristate ComponentFlipFlop::compute(std::size_t pin, std::size_t tick) {
        (void)tick;
        if (pin == 1)
            return this->_q;
        if (pin == 2)
            return this->_qb;
        return Tristate::Undefined;
    }
}