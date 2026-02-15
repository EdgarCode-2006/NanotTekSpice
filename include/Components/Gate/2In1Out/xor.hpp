#ifndef GATE_XOR_HPP_
#define GATE_XOR_HPP_
#include "Components/AComponent.hpp"
#include "Components/Gate/2In1Out/2In1Out.hpp"

namespace nts {
    class ComponentXor : public Component2In1Out {
        public:
            ComponentXor(const std::string &name) : Component2In1Out(name, xorGate) {};
    };
}
#endif