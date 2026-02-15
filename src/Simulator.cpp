#include "Simulator.hpp"
#include "Components/Special/InputType/input.hpp"
#include "Components/Special/OutputType/output.hpp"
#include "IComponent.hpp"
#include <csignal>
#include <iostream>
#include <memory>
#include <stdexcept>
#include <string>

static bool loopFlag = true;

void Simulator::signalHandler(int signum) {
    (void)signum;
    loopFlag = false;
}

nts::IComponent *Simulator::getComponent(const std::string &name) const {
    auto it = this->_components.find(name);

    if (it == this->_components.end())
        return nullptr;
    return it->second.get();
}


Simulator::Simulator() {
    this->_mapFunction["display"] = &Simulator::display;
    this->_mapFunction["simulate"] = &Simulator::simulate;
    this->_mapFunction["loop"] = &Simulator::loop;
}

bool Simulator::setValue(std::string &line) {
    auto pos = line.find("=");
    if (pos == std::string::npos) return false;

    std::string name = line.substr(0, pos);
    std::string valueStr = line.substr(pos + 1);

    if (name.empty() || valueStr.empty()) return false;

    auto it = this->_components.find(name);
    if (it == this->_components.end())
        throw std::runtime_error("Error: Component name not found.");

    nts::IComponent *comp = it->second.get();

    auto inputComp = dynamic_cast<nts::ComponentInput *>(comp); // do a getType
    
    if (inputComp) {
        if (valueStr == "1")
            inputComp->setValue(nts::Tristate::True);
        else if (valueStr == "0")
            inputComp->setValue(nts::Tristate::False);
        else if (valueStr == "U")
            inputComp->setValue(nts::Tristate::Undefined);
        else
            return false;
        return true;
    }
    return false; 
}

void Simulator::addComponent(const std::string &name, std::unique_ptr<nts::IComponent> component) {
    this->_components[name] = std::move(component);
}

void Simulator::run() {
    std::string line;

    std::cout << "> ";
    while (std::getline(std::cin, line)) {
        if (line.empty())
            continue;
        if (line == "exit")
            break;

        auto it = this->_mapFunction.find(line);
        
        if (it != this->_mapFunction.end())
            (this->*(it->second))(); 
        else if (setValue(line) == false)
            throw std::runtime_error("Command not found"); 
        
        std::cout << "> ";
    }
}

void Simulator::simulate() {
    this->_tick++;
    for (auto &comp : _components)
        comp.second->simulate(this->_tick);
}

void Simulator::loop() {
    loopFlag = true;
    std::signal(SIGINT, this->signalHandler);

    while (loopFlag) {
        this->simulate();
        this->display();
    }
    std::signal(SIGINT, SIG_DFL);
}


void Simulator::display() {
    std::cout << "tick: " << this->_tick << std::endl;
    std::cout << "input(s):" << std::endl;

    for (auto &it : _components) {
        nts::IComponent* comp = it.second.get();

        if (dynamic_cast<nts::ComponentInput*>(comp)) // do a getType
            std::cout << "  " << it.first << ": " << comp->computeComponent(1, _tick) << "\n";
    }

    std::cout << "output(s):" << std::endl;
    for (auto &it : _components) {
        nts::IComponent* comp = it.second.get();
        if (dynamic_cast<nts::ComponentOutput*>(comp)) // do a getType
            std::cout << "  " << it.first << ": " << comp->computeComponent(1, _tick) << "\n";
    }
}