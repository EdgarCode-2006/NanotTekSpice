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

        void simulate();
        void display();
        void loop();

        static void signalHandler(int signum);

        void addComponent(const std::string &name, std::unique_ptr<nts::IComponent> component);
        nts::IComponent *getComponent(const std::string &name) const;
    private:
        bool setValue(std::string &line);
        std::map<std::string, std::unique_ptr<nts::IComponent>> _components;
        using commandFunc = void (Simulator::*)();
        std::unordered_map<std::string, commandFunc> _mapFunction;
        std::size_t _tick = 0;
};

class SimulatorException : public std::exception {
    public:
        SimulatorException(const std::string& message) : message_(message) {}
        const char* what() const throw() { return message_.c_str(); }

    private:
        std::string message_;
};

#endif