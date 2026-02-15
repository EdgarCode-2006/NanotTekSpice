#ifndef TRUE_HPP_
#define TRUE_HPP_
#include "Components/AComponent.hpp"
#include "Components/Special/ConstType/ConstType.hpp"

namespace nts {
    class ComponentTrue : public ConstType {
        public:
            ComponentTrue(const std::string &name) : ConstType(name, Tristate::True) {};
            
    };
}
#endif