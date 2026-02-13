#include "Simulator.hpp"
#include <iostream>
#include <stdexcept>
#include <string>

Simulator::Simulator() {
    this->_mapFunction["display"] = "display";
    this->_mapFunction["simulate"] = "simulate";
    this->_mapFunction["loop"] = "loop";
    this->_mapFunction["exit"] = "exit";
}

bool Simulator::setValue(std::string &line) {
    auto pos = line.find("=");

    if (pos == std::string::npos)
        return false;

    
    std::string name = line.substr(0, pos);
    std::string valueStr = line.substr(pos + 1);
    
    if (name.empty() || valueStr.empty())
        throw std::runtime_error("Invalid format: empty name or value.");


    if (valueStr == "1" || valueStr == "0") {
        if (this->_components.find(name) == this->_components.end())
                throw std::runtime_error("Uknown name.");
        return true;
    }
    else
        throw std::runtime_error("Value needs to be 0 or 1.");
}

void Simulator::run() {
    std::string line;

    std::cout << "> ";
    while (std::getline(std::cin, line)) {
        auto it = this->_mapFunction.find(line);

        if (it == this->_mapFunction.end() && setValue(line) == false)
            throw std::runtime_error("Command not found");

        std::cout << "> ";
    }
}