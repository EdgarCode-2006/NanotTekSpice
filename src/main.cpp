#include "Parser.hpp"
#include "Simulator.hpp"
#include "nts.hpp"
#include <iostream>

int main(const int argc, const char *argv[])
{
    if (!argv || argc != 2 || !argv[1])
        return ERROR;
    try {
        Simulator sim;
        Parser parser(sim);

        parser.parseFile(argv[1]);
        sim.run();
        return SUCCESS;
    } catch (const SimulatorException &e) {
        std::cerr << e.what() << "\n";
        return ERROR;
    } catch (const ParserException &e) {
        std::cerr << e.what() << "\n";
        return ERROR;
    } catch (...) {
        return ERROR;
    }
}