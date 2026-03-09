#include "Components/Advanced/4017.hpp"
#include "Pin/PinTypes/outputPin.hpp"
#include "Pin/PinTypes/inputPin.hpp"
#include "nts.hpp"

namespace nts {

    Component4017::Component4017(const std::string &name) : AComponent(name, 15)
    {
        for (std::size_t i = 1; i <= 12; ++i) {
            this->_pins[i] = std::make_unique<OutputPin>(i, *this);
        }

        this->_pins[13] = std::make_unique<InputPin>(13, *this);
        this->_pins[14] = std::make_unique<InputPin>(14, *this);
        this->_pins[15] = std::make_unique<InputPin>(15, *this);
    }

    void Component4017::simulate(std::size_t tick)
    {
        if (tick <= this->_lastTick && tick != 0)
            return;
        Tristate clk = this->computeComponent(14, tick);
        Tristate ce  = this->computeComponent(13, tick);
        Tristate rst = this->computeComponent(15, tick);

        if (rst == Tristate::True) {
            _counter = 0;
        } else {
            //The counter is advanced by either
            bool cond1 = (this->_prevClock == Tristate::False && clk == Tristate::True && ce == Tristate::False); // a LOW-to-HIGH transition at clock while ce is LOW 
            // or
            bool cond2 = (this->_prevCe == Tristate::True && ce == Tristate::False && clk == Tristate::True); // a HIGH-to-LOW transition at ce while clock is HIG
            if (cond1 || cond2)
                _counter = (_counter + 1) % 10;
        }
        _prevClock = clk;
        this->_prevCe = ce;
        this->_lastTick = tick;
    }

    nts::Tristate Component4017::compute(std::size_t pin, std::size_t tick)
    {
        if (pin == 13 || pin == 14 || pin == 15) {
            return this->_pins[pin]->compute(tick);
        }

        unsigned state = _counter;
        switch (pin) {
            case 1:  return (state == 5) ? Tristate::True : Tristate::False;
            case 2:  return (state == 1) ? Tristate::True : Tristate::False;
            case 3:  return (state == 0) ? Tristate::True : Tristate::False;
            case 4:  return (state == 2) ? Tristate::True : Tristate::False;
            case 5:  return (state == 6) ? Tristate::True : Tristate::False;
            case 6:  return (state == 7) ? Tristate::True : Tristate::False;
            case 7:  return (state == 3) ? Tristate::True : Tristate::False;
            case 9:  return (state == 8) ? Tristate::True : Tristate::False;
            case 10: return (state == 4) ? Tristate::True : Tristate::False;
            case 11: return (state == 9) ? Tristate::True : Tristate::False;
            case 12:
                return (state < 5) ? Tristate::True : Tristate::False;
            default:
                return Tristate::Undefined;
        }
    }

}
