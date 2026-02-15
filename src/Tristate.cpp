#include "IComponent.hpp"

namespace nts {
    Tristate operator&&(Tristate a, Tristate b)
    {
        if (a == Tristate::False || b == Tristate::False)
            return Tristate::False;
        if (a == Tristate::Undefined || b == Tristate::Undefined)
            return Tristate::Undefined;
        return Tristate::True;
    }

    Tristate operator||(Tristate a, Tristate b)
    {
        if (a == Tristate::True || b == Tristate::True)
            return Tristate::True;

        if (a == Tristate::Undefined || b == Tristate::Undefined)
            return Tristate::Undefined;

        return Tristate::False;
    }

    Tristate operator^(Tristate a, Tristate b)
    {
        if (a == Tristate::Undefined || b == Tristate::Undefined)
            return Tristate::Undefined;

        if (a == b)
            return Tristate::False;

        return Tristate::True;
    }

    Tristate operator!(Tristate a)
    {
        if (a == Tristate::Undefined)
            return Tristate::Undefined;

        if (a == Tristate::True)
            return Tristate::False;

        return Tristate::True;
    }
    std::ostream &operator<<(std::ostream &os, Tristate v)
    {
        if (v == Tristate::True)
            return os << "1";
        if (v == Tristate::False)
            return os << "0";
        return os << "U";
    }
}