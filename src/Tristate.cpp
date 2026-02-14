#include "IComponent.hpp"

namespace nts {
    Tristate andGate(Tristate a, Tristate b)
    {
        if (a == Tristate::False || b == Tristate::False)
            return Tristate::False;
        if (a == Tristate::Undefined || b == Tristate::Undefined)
            return Tristate::Undefined;
        return Tristate::True;
    }

    Tristate orGate(Tristate a, Tristate b)
    {
        if (a == Tristate::True || b == Tristate::True)
            return Tristate::True;

        if (a == Tristate::Undefined || b == Tristate::Undefined)
            return Tristate::Undefined;

        return Tristate::False;
    }

    Tristate xorGate(Tristate a, Tristate b)
    {
        if (a == Tristate::Undefined || b == Tristate::Undefined)
            return Tristate::Undefined;

        if (a == b)
            return Tristate::False;

        return Tristate::True;
    }

    Tristate notGate(Tristate a)
    {
        if (a == Tristate::Undefined)
            return Tristate::Undefined;

        if (a == Tristate::True)
            return Tristate::False;

        return Tristate::True;
    }
}