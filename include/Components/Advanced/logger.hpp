#ifndef LOGGER_HPP_
#define LOGGER_HPP_
#include "Components/AComponent.hpp"
#include <cstddef>

namespace nts {
    class ComponentLogger : public AComponent {
        public:
            ComponentLogger(const std::string &name);
            ~ComponentLogger() override = default;

            unsigned char generateAscii(const std::array<Tristate, 8>) const;
            void writeToFile(const unsigned char c) const;
            nts::Tristate compute(std::size_t pin, std::size_t tick) override;
            void simulate(std::size_t tick) override;
        private:
            Tristate _prevClockState = Tristate::Undefined;
            size_t _lastTick = 0;
    };
}
#endif