#ifndef GATE_OR_HPP_
#define GATE_OR_HPP_
#include "Components/AComponent.hpp"
#include "Components/Gate/2In1Out/2In1Out.hpp"

namespace nts {
    class ComponentOr : public Component2In1Out {
        public:
            ComponentOr(const std::string &name) : Component2In1Out(name, orGate) {};
    };
}
#endif