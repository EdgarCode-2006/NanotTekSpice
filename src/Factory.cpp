#include "Factory.hpp"
#include "Components/AComponent.hpp"

namespace nts {
    class InputComponent : public AComponent {
        public:
            InputComponent(const std::string &name) : AComponent(name, 1) {};
            void simulate(std::size_t) override {}
            nts::Tristate compute(std::size_t) override { return nts::Undefined; }

    };
    class OutputComponent : public AComponent {
        public:
            OutputComponent(const std::string &name) : AComponent(name, 1) {};
            void simulate(std::size_t) override {}
            nts::Tristate compute(std::size_t) override { return nts::Undefined; }

    };

    class Component4081 : public AComponent {
        public:
            Component4081(const std::string &name) : AComponent(name, 14) {};
            void simulate(std::size_t) override {}
            nts::Tristate compute(std::size_t) override { return nts::Undefined; }

    };
}


Factory::Factory()
{
    this->_fMap["input"] = [](const std::string &name) {
        return std::make_unique<nts::InputComponent>(name);
    };
    this->_fMap["output"] = [](const std::string &name) {
        return std::make_unique<nts::OutputComponent>(name);
    };
    this->_fMap["4081"] = [](const std::string &name) {
        return std::make_unique<nts::Component4081>(name);
    };
}

std::unique_ptr<nts::IComponent> Factory::createComponent(const std::string &componentType, const std::string &componentName) const
{
    auto it = this->_fMap.find(componentType);

    if (it == this->_fMap.end())
        throw FactoryException("Component Not found");

    return it->second(componentName);
}