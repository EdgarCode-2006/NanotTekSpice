#ifndef INPUT_HPP_
#define INPUT_HPP_
#include "Components/AComponent.hpp"

namespace nts {
    class InputComponent : public AComponent {
        public:
            InputComponent(const std::string &name);
            void simulate(std::size_t) override {};
            nts::Tristate compute(std::size_t) override { return nts::Tristate::Undefined; };
    };
}
#endif