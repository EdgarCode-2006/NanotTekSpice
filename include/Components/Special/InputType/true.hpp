#ifndef TRUE_HPP_
#define TRUE_HPP_
#include "Components/AComponent.hpp"
#include "Components/Special/InputType/InputType.hpp"

namespace nts {
    class ComponentTrue : public InputType {
        public:
            ComponentTrue(const std::string &name) : InputType(name, Tristate::True) {};
            void simulate(std::size_t tick) override {(void)tick;};
    };
}
#endif