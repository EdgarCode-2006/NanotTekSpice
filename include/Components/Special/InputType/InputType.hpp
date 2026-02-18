#ifndef INPUT_TYPE_HPP_
#define INPUT_TYPE_HPP_
#include "Components/AComponent.hpp"
#include "nts.hpp"
#include <cstddef>
namespace nts
{
    class InputType : public AComponent {
        public:
            InputType(const std::string &name) : AComponent(name, 1) {};
            Tristate compute(std::size_t pin, std::size_t tick) override;
            void setValue(Tristate val) {this->_nextValue = val;};
            const std::string getType(void) const override { return "input"; };
        protected:
            Tristate _nextValue = Tristate::Undefined;
            Tristate _value = Tristate::Undefined;
    };
}

#endif