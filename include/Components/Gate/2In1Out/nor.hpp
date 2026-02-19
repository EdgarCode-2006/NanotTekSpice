#ifndef GATE_NOR_HPP_
#define GATE_NOR_HPP_
#include "Components/Gate/2In1Out/2In1Out.hpp"

namespace nts {
    class ComponentNor : public Component2In1Out {
        public:
            ComponentNor(const std::string &name) : Component2In1Out(name, norGate) {};
    };
}
#endif