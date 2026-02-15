#ifndef AND_COMPONENT_HPP_
#define AND_COMPONENT_HPP_

#include "Components/AComponent.hpp"
#include "Components/Gate/2In1Out/2In1Out.hpp"

namespace nts {
    class ComponentAnd : public Component2In1Out {
        public:
            ComponentAnd(const std::string &name) : Component2In1Out(name, andGate) {};
    };
}

#endif