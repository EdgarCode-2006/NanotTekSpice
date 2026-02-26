#include "Parser.hpp"
#include <cstddef>
#include <exception>
#include <fstream>
#include <iostream>
#include <string>
#include <sstream>
#include "Pin/APin.hpp"
#include <algorithm>

std::string Parser::trimWhiteSpaces(const std::string &line)
{
    std::stringstream ss(line);
    std::string word = "";
    std::string result = "";

    while (ss >> word) {
        if (!result.empty())
            result += ' ';
        result += word;
    }
    return result;
}

std::string Parser::clean(const std::string &line) {
    std::string clean = line;
    size_t pos = clean.find(COMMENT_CHAR);

    if (pos != std::string::npos)
        clean = clean.substr(0, pos);
    return this->trimWhiteSpaces(clean);
}


void Parser::parseFile(const std::string &filename) {
    auto dotPos = filename.rfind('.');
    if (dotPos == std::string::npos || filename.substr(dotPos) != ".nts")
        throw ParserException("Invalid file extension.");

    std::ifstream file(filename);
    bool isChipset = false;
    bool isLink = false;

    if (!file.is_open())
        throw ParserException("Cannot open file."); // faire notre popre classe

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
            throw ParserException("Invalid syntax.");
    }

    if (isChipset == false)
        throw ParserException("Missing Chipset.");
    if (isLink == false)
        throw ParserException("Missing Links.");
    if (this->componentCount == 0)
        throw ParserException("Missing components.");
}


void Parser::parseChipset(const std::string &line) {
    std::stringstream ss(line);
    std::string type;
    std::string name;
    std::string extra;

    if (!(ss >> type >> name))
        throw ParserException("Invalid syntax.");
    if (ss >> extra)
        throw ParserException("Invalid syntax.");
    try {
        this->_sim.addComponent(name, this->facto.createComponent(type, name));
        this->componentCount++;
    } catch (...) {
        throw ParserException("Factory error.");
    }
}

std::pair<std::string, std::size_t> Parser::splitLink(const std::string &link)
{
    auto pos = link.find(':');

    if (pos == std::string::npos)
        throw ParserException("Invalid link format: missing ':'");

    std::string name = link.substr(0, pos);
    std::string pinStr = link.substr(pos + 1);

    if (name.empty() || pinStr.empty())
        throw ParserException("Invalid link format: empty name or pin.");

    if (!std::all_of(pinStr.begin(), pinStr.end(), isdigit))
        throw ParserException("Pin nan");
    std::size_t pin = 0;

    try {
        pin = std::stoul(pinStr);
    } catch (...) {
        throw ParserException("Invalid pin number.");
    }

    return {name, pin};
}


void Parser::parseLink(const std::string &line) {
    std::stringstream ss(line);

    std::string link1 = "";
    std::string link2 = "";
    std::string extra = "";


    if (!(ss >> link1 >> link2))
        throw ParserException("Invalid syntax.");
    if (ss >> extra)
        throw ParserException("Invalid syntax.");
    
    auto [name1, pin1] = splitLink(link1);
    auto [name2, pin2] = splitLink(link2);


    auto firstComponent = this->_sim.getComponent(name1);
    auto secondComponent = this->_sim.getComponent(name2);

    if (firstComponent == nullptr || secondComponent == nullptr) 
            throw ParserException("Name not found.");

    try
    {
        firstComponent->setLink(pin1, *(secondComponent), pin2);
    } catch(const nts::APinException& e) {
        throw ParserException(e.what());
    
    } catch (const std::exception &e) {
        throw ParserException(e.what());  
    } catch (...) {
        throw ParserException("Parser exception.");
    }
}