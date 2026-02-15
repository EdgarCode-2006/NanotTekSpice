#ifndef SIXGATES_HPP_
#define SIXGATES_HPP_
#include "Components/AComponent.hpp"
#include "nts.hpp"
#include <unordered_map>

namespace nts {
    
    class Component6Gates : public nts::AComponent {
        public:
            using Func = std::function<nts::Tristate(nts::Tristate)>;
    
            Component6Gates(const std::string &name, Func func);
            ~Component6Gates() override = default;

            void simulate(std::size_t tick) override;

            nts::Tristate compute(std::size_t pin, std::size_t tick) override;
    
        private:
            Func _func;
            std::unordered_map<std::size_t, std::size_t> _mapFunc;
    };

}

#endif