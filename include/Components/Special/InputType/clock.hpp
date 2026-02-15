#ifndef CLOCK_HPP_
#define CLOCK_HPP_
#include "Components/Special/InputType/InputType.hpp"

namespace nts {
    class ComponentClock : public InputType {
        public:
            ComponentClock(const std::string &name) : InputType(name, Tristate::Undefined) {};
            void simulate(std::size_t) override;
        private:
            nts::Tristate _state;
    };
}
#endif