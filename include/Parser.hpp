
#ifndef PARSER_HPP_
#define PARSER_HPP_
#include "Factory.hpp"
#include "Simulator.hpp"
#include <string>
#define CHIPSET_KEYWORD  ".chipsets:"
#define LINK_KEYWORD  ".links:"
#define COMMENT_CHAR '#'

class Parser {
    public:
        Parser(Simulator &sim) : _sim(sim) {};
        ~Parser() = default;


        void parseFile(const std::string &filename);

    private:
        enum ParserState {
            NONE,
            CHIPSET,
            LINK
        };
        ParserState _state = NONE;
        void parseChipset(const std::string &line);
        void parseLink(const std::string &line);
        std::pair<std::string, std::size_t> splitLink(const std::string &link);
        std::string clean(const std::string &line);

        Simulator &_sim;
        Factory facto;
};

#endif