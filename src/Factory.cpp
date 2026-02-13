#include "Factory.hpp"

Factory::Factory()
{
    // this->_fMap["input"] = [](std::string name) {
    //     std::make_unique<nts::InputComponent(std::string name)>;
    // };
    // this->_fMap["output"] = [](std::string name) {
    //     std::make_unique<nts::OutputComponent(std::string name)>;
    // };
}

std::unique_ptr<nts::IComponent> Factory::createComponent(const std::string &componentName) const
{
    auto it = this->_fMap.find(componentName);

    if (it == this->_fMap.end())
        throw FactoryException("Component Not found");

    return it->second();
}