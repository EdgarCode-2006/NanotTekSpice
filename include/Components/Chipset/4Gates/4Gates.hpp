#ifndef FOURGATES_HPP_
#define FOURGATES_HPP_
#include "Components/AComponent.hpp"
#include "nts.hpp"
#include <unordered_map>

namespace nts {
    
    class Component4Gates : public nts::AComponent {
        public:
            using Func = std::function<nts::Tristate(nts::Tristate, nts::Tristate)>;
    
            Component4Gates(const std::string &name, Func func);
            ~Component4Gates() override = default;

            void simulate(std::size_t tick) override;

            nts::Tristate compute(std::size_t pin, std::size_t tick) override;
    
        private:
            Func _func;
            std::unordered_map<std::size_t, std::pair<std::size_t, std::size_t>> _mapFunc;
    };

}

#endif