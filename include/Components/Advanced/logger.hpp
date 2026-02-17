#ifndef LOGGER_HPP_
#define LOGGER_HPP_
#include "Components/AComponent.hpp"
#include "Components/Special/InputType/clock.hpp"
#include <iostream>
#include <fstream>

namespace nts {
    class ComponentLogger : public AComponent {
        public:
            ComponentLogger(const std::string &name);
            ~ComponentLogger() override = default;

            unsigned char generateAscii(std::array<Tristate, 8>) const;
            void writeToFile(const unsigned char c) const;
            nts::Tristate compute(std::size_t pin, std::size_t tick) override;
            void simulate(std::size_t tick) override {this->compute(0, tick);};
        private:
            Tristate _prevClockState = Tristate::Undefined;
    };
}
#endif