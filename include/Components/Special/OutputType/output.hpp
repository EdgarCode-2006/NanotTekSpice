#ifndef OUTPUT_HPP_
#define OUTPUT_HPP_
#include "Components/Special/OutputType/OutputType.hpp"

namespace nts {
    class ComponentOutput : public OutputType {
        public:
            ComponentOutput(const std::string &name);
            nts::Tristate compute(std::size_t, std::size_t) override;
    };
}
#endif