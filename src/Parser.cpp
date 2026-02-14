#include "Parser.hpp"
#include <cstddef>
#include <exception>
#include <fstream>
#include <iostream>
#include <stdexcept>
#include <string>
#include <sstream>
#include "Pin/APin.hpp"

std::string trimWhiteSpaces(const std::string &line)
{
    std::stringstream ss(line);
    std::string word = "";
    std::string result = "";

    while (ss >> word) {
        if (!result.empty()) {
            result += ' ';
        }
        result += word;
    }
    return result;
}

std::string Parser::clean(const std::string &line) {
    std::string clean = line;
    size_t pos = clean.find(COMMENT_CHAR);

    if (pos != std::string::npos)
        clean = clean.substr(0, pos);
    return trimWhiteSpaces(clean);
}


void Parser::parseFile(const std::string &filename) {
    std::ifstream file(filename);
    bool isChipset = false;
    bool isLink = false;

    if (!file.is_open())
        throw std::runtime_error("Cannot open file."); // faire notre popre classe

    std::string line;
    
    while (std::getline(file, line)) {
        line = this->clean(line);
        if (line.empty())
            continue;

        if (line == CHIPSET_KEYWORD) {
            this->_state = CHIPSET;
            isChipset = true;
            continue;
        }

        if (line == LINK_KEYWORD) {
            this->_state = LINK;
            isLink = true;
            continue;
        }

        if (this->_state == CHIPSET)
            this->parseChipset(line);
        else if (this->_state == LINK)
            this->parseLink(line);
        else
            throw std::runtime_error("Invalid syntax."); // same
    }

    if (isChipset == false)
        throw std::runtime_error("Missing Chipset."); // same
    if (isLink == false)
        throw std::runtime_error("Missing Links."); // same
}



void Parser::parseChipset(const std::string &line) {
    std::stringstream ss(line);
    std::string type;
    std::string name;
    std::string extra;

    if (!(ss >> type >> name))
        throw std::runtime_error("Invalid syntax.");
    if (ss >> extra)
        throw std::runtime_error("Invalid syntax.");
    std::cout << "Type : " + type + " Name : " + name << "\n";
    try {
        this->_sim._components[name] = this->facto.createComponent(type, name);
    } catch (...) {
        throw std::runtime_error("Factory error.");
    }
}

std::pair<std::string, std::size_t> Parser::splitLink(const std::string &link)
{
    auto pos = link.find(':');

    if (pos == std::string::npos)
        throw std::runtime_error("Invalid link format: missing ':'");

    std::string name = link.substr(0, pos);
    std::string pinStr = link.substr(pos + 1);

    if (name.empty() || pinStr.empty())
        throw std::runtime_error("Invalid link format: empty name or pin.");

    std::size_t pin;

    try {
        pin = std::stoul(pinStr);
    } catch (...) {
        throw std::runtime_error("Invalid pin number.");
    }

    //Factory

    return {name, pin};
}


void Parser::parseLink(const std::string &line) {
    std::stringstream ss(line);

    std::string link1;
    std::string link2;
    std::string extra;


    if (!(ss >> link1 >> link2))
        throw std::runtime_error("Invalid syntax.");
    if (ss >> extra)
        throw std::runtime_error("Invalid syntax.");
    
    auto [name1, pin1] = splitLink(link1);
    auto [name2, pin2] = splitLink(link2);

    std::cout << "Name link: " << name1 << " Pin: " << pin1 << "\n";
    std::cout << "Name link: " << name2 << " Pin: " << pin2 << "\n";

    auto firstComponent = this->_sim._components.find(name1);
    auto secondComponent = this->_sim._components.find(name2);

    if (firstComponent == this->_sim._components.end() || secondComponent == this->_sim._components.end()) 
            throw std::runtime_error("Name not found.");

    try
    {
        firstComponent->second->setLink(pin1, *(secondComponent->second), pin2);
    } catch(const nts::APinException& e) {
        throw std::runtime_error(e.what());
    
    } catch (const std::exception &e) {
        throw std::runtime_error(e.what());  
    } catch (...) {
        throw std::runtime_error("Parser exception.");
    }
}