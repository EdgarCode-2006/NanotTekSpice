#ifndef TRISTATE_HPP_
#define TRISTATE_HPP_
#include "nts.hpp"

namespace nts
{
    Tristate operator&&(Tristate a, Tristate b);
    Tristate operator||(Tristate a, Tristate b);
    Tristate operator^(Tristate a, Tristate b);
    Tristate operator!(Tristate a);

    inline Tristate andGate(Tristate a, Tristate b) {return a && b;};
    inline Tristate orGate(Tristate a, Tristate b) {return a || b;};
    inline Tristate xorGate(Tristate a, Tristate b) {return a ^ b;};
    inline Tristate notGate(Tristate a) {return !a;};

    inline Tristate norGate(Tristate a, Tristate b) {return !(a || b);};
    inline Tristate nandGate(Tristate a, Tristate b) {return !(a && b);};
}
#endif