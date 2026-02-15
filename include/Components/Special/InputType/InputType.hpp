#ifndef INPUT_TYPE_HPP_
#define INPUT_TYPE_HPP_
#include "Components/AComponent.hpp"
#include "nts.hpp"
#include <cstddef>
namespace nts
{
    class InputType : public AComponent {
        public:
            InputType(const std::string &name, Tristate value) : AComponent(name, 1), _value(value) {};
            Tristate compute(std::size_t, std::size_t) override { return this->_value;};

        protected:
            Tristate _value;
    };
}

#endif