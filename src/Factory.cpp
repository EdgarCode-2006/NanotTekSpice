#include "Factory.hpp"
#include "Components/Chipset/4Gates/4011.hpp"
#include "Components/Chipset/4Gates/4030.hpp"
#include "Components/Chipset/4Gates/4071.hpp"
#include "Components/Chipset/4Gates/4081.hpp"
#include "Components/Chipset/4Gates/4001.hpp"

#include "Components/Advanced/4008.hpp"
#include "Components/Advanced/4512.hpp"
#include "Components/Advanced/4017.hpp"
#include "Components/Advanced/4013.hpp"
#include "Components/Advanced/logger.hpp"

#include "Components/Chipset/6Gates/4069.hpp"
#include "Components/Comps.hpp"


Factory::Factory()
{
    // Special
    this->_fMap["input"] = [](const std::string &name) {
        return std::make_unique<nts::ComponentInput>(name);
    };
    this->_fMap["output"] = [](const std::string &name) {
        return std::make_unique<nts::ComponentOutput>(name);
    };
    this->_fMap["true"] = [](const std::string &name) {
        return std::make_unique<nts::ComponentTrue>(name);
    };
    this->_fMap["false"] = [](const std::string &name) {
        return std::make_unique<nts::ComponentFalse>(name);
    };
    this->_fMap["clock"] = [](const std::string &name) {
        return std::make_unique<nts::ComponentClock>(name);
    };

    // Chipsets
    this->_fMap["4081"] = [](const std::string &name) {
        return std::make_unique<nts::Component4081>(name);
    };
    this->_fMap["4071"] = [](const std::string &name) {
        return std::make_unique<nts::Component4071>(name);
    };
    this->_fMap["4030"] = [](const std::string &name) {
        return std::make_unique<nts::Component4030>(name);
    };
    this->_fMap["4011"] = [](const std::string &name) {
        return std::make_unique<nts::Component4011>(name);
    };
    this->_fMap["4001"] = [](const std::string &name) {
        return std::make_unique<nts::Component4001>(name);
    };
    this->_fMap["4069"] = [](const std::string &name) {
        return std::make_unique<nts::Component4069>(name);
    };

    // Gates
    this->_fMap["xor"] = [](const std::string &name) {
        return std::make_unique<nts::ComponentXor>(name);
    };
    this->_fMap["or"] = [](const std::string &name) {
        return std::make_unique<nts::ComponentOr>(name);
    };
    this->_fMap["and"] = [](const std::string &name) {
        return std::make_unique<nts::ComponentAnd>(name);
    };
    this->_fMap["not"] = [](const std::string &name) {
        return std::make_unique<nts::ComponentNot>(name);
    };

    // Advanced
    this->_fMap["4008"] = [](const std::string &name) {
        return std::make_unique<nts::Component4008>(name);
    };
    this->_fMap["4013"] = [](const std::string &name) {
        return std::make_unique<nts::Component4013>(name);
    };
    this->_fMap["4512"] = [](const std::string &name) {
        return std::make_unique<nts::Component4512>(name);
    };
    this->_fMap["4017"] = [](const std::string &name) {
        return std::make_unique<nts::Component4017>(name);
    };
    this->_fMap["logger"] = [](const std::string &name) {
        return std::make_unique<nts::ComponentLogger>(name);
    };
}

std::unique_ptr<nts::IComponent> Factory::createComponent(const std::string &componentType, const std::string &componentName) const
{
    auto it = this->_fMap.find(componentType);

    if (it == this->_fMap.end())
        throw FactoryException("Component Not found");

    return it->second(componentName);
}