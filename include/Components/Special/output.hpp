#ifndef OUTPUT_HPP_
#define OUTPUT_HPP_
#include "Components/AComponent.hpp"

namespace nts {
    class OutputComponent : public AComponent {
        public:
            OutputComponent(const std::string &name) : AComponent(name, 1) {};
            void simulate(std::size_t) override {};
            nts::Tristate compute(std::size_t) override { return nts::Undefined; };

    };
}
#endif