#ifndef FALSE_HPP_
#define FALSE_HPP_
#include "Components/AComponent.hpp"
#include "Components/Special/InputType/InputType.hpp"

namespace nts {
    class ComponentFalse : public InputType {
        public:
            ComponentFalse(const std::string &name);
            void simulate(std::size_t tick) override {(void)tick;};
    };
}
#endif