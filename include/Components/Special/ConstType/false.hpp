#ifndef FALSE_HPP_
#define FALSE_HPP_
#include "Components/AComponent.hpp"
#include "Components/Special/ConstType/ConstType.hpp"

namespace nts {
    class ComponentFalse : public ConstType {
        public:
            ComponentFalse(const std::string &name) : ConstType(name, Tristate::False) {};
    };
}
#endif