#ifndef NAND_COMPONENT_HPP_
#define NAND_COMPONENT_HPP_

#include "Components/Gate/2In1Out/2In1Out.hpp"

namespace nts {
    class ComponentNand : public Component2In1Out {
        public:
            ComponentNand(const std::string &name) : Component2In1Out(name, nandGate) {};
    };
}

#endif