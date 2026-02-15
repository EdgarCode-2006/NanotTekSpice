#ifndef CONST_TYPE_HPP_
#define CONST_TYPE_HPP_
#include "Components/AComponent.hpp"
#include "nts.hpp"
#include <iostream>

namespace nts
{
    class ConstType : public AComponent {
        public:
            ConstType(const std::string &name, Tristate value);
            void simulate(std::size_t tick) override {(void)tick;};
            Tristate compute(std::size_t pin, std::size_t tick) override;
        protected:
            Tristate _value;
    };
}

#endif