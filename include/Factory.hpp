#ifndef FACTORY_HPP_
#define FACTORY_HPP_
#include "IComponent.hpp"
#include <string>
#include <map>
#include <functional>
#include <memory>

class Factory {
    public:
        using Creator = std::function<std::unique_ptr<nts::IComponent>()>;

        Factory();
        ~Factory() = default;

        Factory (const Factory &) = delete;
        Factory (Factory &&) = delete;
        
        Factory &operator=(Factory &&) = delete;
        Factory &operator=(const Factory &) = delete;

        std::unique_ptr<nts::IComponent> createComponent(const std::string &componentName) const;

    private:
        std::map<std::string, Creator> _fMap;
};

#endif