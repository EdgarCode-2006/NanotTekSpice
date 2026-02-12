#include "Parser.hpp"
#include <cstddef>
#include <fstream>
#include <stdexcept>
#include <string>
#include <sstream>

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
            throw std::runtime_error("Syntax error."); // same
    }

    if (isChipset == false)
        throw std::runtime_error("Missing Chipset."); // same
    if (isLink == false)
        throw std::runtime_error("Missing Links."); // same
}



void Parser::parseChipset(const std::string &line) {
    // Factory
    (void)line;
}


void Parser::parseLink(const std::string &line) {
    // setLink
    (void)line;
}