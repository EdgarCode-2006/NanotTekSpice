#ifndef INPUT_HPP_
#define INPUT_HPP_
#include "Components/Special/InputType/InputType.hpp"

namespace nts {
    class ComponentInput : public InputType {
        public:
            ComponentInput(const std::string &name);
            void setValue(Tristate val) {this->_nextValue = val;};
            void simulate(std::size_t tick) override;
            nts::Tristate compute(std::size_t pin, std::size_t tick) override;

        private:
            Tristate _nextValue = Tristate::Undefined;
    };
}
#endif