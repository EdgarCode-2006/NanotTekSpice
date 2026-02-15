#ifndef FACTORY_HPP_
#define FACTORY_HPP_
#include "IComponent.hpp"
#include <string>
#include <map>
#include <functional>
#include <memory>

class Factory {
    public:
        using Creator = std::function<std::unique_ptr<nts::IComponent>(const std::string &name)>;

        Factory();
        ~Factory() = default;

        Factory (const Factory &) = delete;
        Factory (Factory &&) = delete;
        
        Factory &operator=(Factory &&) = delete;
        Factory &operator=(const Factory &) = delete;

        std::unique_ptr<nts::IComponent> createComponent(const std::string &componentType, const std::string &componentName) const;

    private:
        std::map<std::string, Creator> _fMap;
};

class FactoryException : public std::exception {
    public:
        FactoryException(const std::string& message) : message_(message) {}
        const char* what() const throw() { return message_.c_str(); }

    private:
        std::string message_;
};

#endif