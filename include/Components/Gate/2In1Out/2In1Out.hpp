#ifndef TWO_IN_ONE_OUT_HPP_
#define TWO_IN_ONE_OUT_HPP_
#include "Components/AComponent.hpp"
#include "nts.hpp"
#include <unordered_map>

namespace nts {
    
    class Component2In1Out : public nts::AComponent {
        public:
            using Func = std::function<nts::Tristate(nts::Tristate, nts::Tristate)>;
    
            Component2In1Out(const std::string &name, Func func);
            ~Component2In1Out() override = default;

            void simulate(std::size_t tick) override;

            nts::Tristate compute(std::size_t pin, std::size_t tick) override;
    
        private:
            Func _func;
    };

}
#endif