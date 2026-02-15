#ifndef FALSE_HPP_
#define FALSE_HPP_
#include "Components/AComponent.hpp"
#include "Components/Special/InputType/InputType.hpp"

namespace nts {
    class ComponentFalse : public InputType {
        public:
            ComponentFalse(const std::string &name) : InputType(name, Tristate::False) {};
            void simulate(std::size_t tick) override {(void)tick;};
    };
}
#endif