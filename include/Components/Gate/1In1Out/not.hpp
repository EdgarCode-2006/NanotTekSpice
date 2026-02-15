#ifndef GATE_NOT_HPP_
#define GATE_NOT_HPP_
#include "Components/AComponent.hpp"
#include "Components/Gate/1In1Out/1In1Out.hpp"

namespace nts {
    class ComponentNot : public Component1In1Out {
        public:
            ComponentNot(const std::string &name) : Component1In1Out(name, notGate) {};
    };
}
#endif