#ifndef SIMULATOR_HPP_
#define SIMULATOR_HPP_

#include "IComponent.hpp"
#include <memory>
#include <string>
#include <unordered_map>
#include <map>

class Simulator {
    public:
        Simulator();
        ~Simulator() = default;

        Simulator (const Simulator &sim) = delete;
        Simulator (Simulator &&sim) = delete;
        
        Simulator &operator=(Simulator &&sim) = delete;
        Simulator &operator=(const Simulator &sim) = delete;

        void run();
        std::map<std::string, std::unique_ptr<nts::IComponent>> _components;
    private:
        bool setValue(std::string &line);
        std::unordered_map<std::string, std::string> _mapFunction;
};

#endif