#include "Parser.hpp"
#include "nts.hpp"
#include <iostream>
#include <stdexcept>

int main(const int argc, const char *argv[])
{
    if (!argv || argc != 2 || !argv[1])
        return ERROR;
    try {
        Simulator sim;
        Parser parser(sim);

        parser.parseFile(argv[1]);
        // Parser + Factory
        // Simulator
        return SUCCESS;
    } catch (const std::runtime_error &e) {
        std::cerr << e.what() << "\n";
        return ERROR;
    }
}