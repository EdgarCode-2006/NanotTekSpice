#ifndef OUTPUT_TYPE_HPP_
#define OUTPUT_TYPE_HPP_
#include "Components/AComponent.hpp"
#include "nts.hpp"
namespace nts
{
    class OutputType : public AComponent {
        public:
            OutputType(const std::string &name, Tristate value) : AComponent(name, 1), _value(value), _tick(0) {};
            void simulate(std::size_t tick) override {(void)tick;};
            const std::string getType(void) const override { return "output"; };
        protected:
            Tristate _value;
            size_t _tick;
    };
}

#endif