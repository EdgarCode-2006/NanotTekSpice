#include <criterion/criterion.h>
#include "Parser.hpp"
#include "Simulator.hpp"
#include <iostream>

//  .chipsets part of the parser nts file thing
Test(Parser, loads_invalid_extension_file)
{
    Simulator sim;
    Parser parser(sim);

    cr_assert_throw(
        parser.parseFile("tests_files/nts_single/and.ns"),
        ParserException,
        "Invalid extension should throw ParserException"
    );
}

Test(Parser, load_invalid_extension_file)
{
    Simulator sim;
    Parser parser(sim);

    cr_assert_throw(
        parser.parseFile("toto.toto"),
        ParserException,
        "Invalid extension should throw ParserException"
    );
}

Test(Parser, load_invalid_misspelledChip_file)
{
    Simulator sim;
    Parser parser(sim);

    cr_assert_throw(
        parser.parseFile("tests_files/ParserTester/chipset/misspelledChipset.nts"),
        ParserException,
        "misspelled chipset keyword should throw ParserException"
    );
}

Test(Parser, load_invalid_extraChars_file)
{
    Simulator sim;
    Parser parser(sim);

    cr_assert_throw(
        parser.parseFile("tests_files/ParserTester/chipset/extraChars.nts"),
        ParserException,
        "misspelled chipset keyword should throw ParserException"
    );
}

Test(Parser, load_invalid_noChipset_file)
{
    Simulator sim;
    Parser parser(sim);

    cr_assert_throw(
        parser.parseFile("tests_files/ParserTester/chipset/noChipset.nts"),
        ParserException,
        "No chipset keyword, should throw ParserException"
    );
}

Test(Parser, load_invalid_unknownComponent_file)
{
    Simulator sim;
    Parser parser(sim);

    cr_assert_throw(
        parser.parseFile("tests_files/ParserTester/chipset/unknownComponent.nts"),
        ParserException,
        "Unknown component should throw ParserException"
    );
}


// Tests related to the .links part of the nts file
Test(Parser, load_invalid_inToIn_file)
{
    Simulator sim;
    Parser parser(sim);

    cr_assert_throw(
        parser.parseFile("tests_files/ParserTester/chipset/inToin.nts"),
        ParserException,
        "Input Component to inPut Component should throw ParserException"
    );
}

Test(Parser, load_invalid_invalidCompName1_file)
{
    Simulator sim;
    Parser parser(sim);

    cr_assert_throw(
        parser.parseFile("tests_files/ParserTester/chipset/invalidCompName1.nts"),
        ParserException,
        "Invalid Component name 1 should throw ParserException"
    );
}

Test(Parser, load_invalid_invalidCompName2_file)
{
    Simulator sim;
    Parser parser(sim);

    cr_assert_throw(
        parser.parseFile("tests_files/ParserTester/chipset/invalidCompName2.nts"),
        ParserException,
        "Invalid Component name 2 should throw ParserException"
    );
}

Test(Parser, load_invalid_invalidPinName_file)
{
    Simulator sim;
    Parser parser(sim);

    cr_assert_throw(
        parser.parseFile("tests_files/ParserTester/chipset/invalidPinName.nts"),
        ParserException,
        "Invalid pinName should throw ParserException"
    );
}

Test(Parser, load_invalid_invalidPinRange_file)
{
    Simulator sim;
    Parser parser(sim);

    cr_assert_throw(
        parser.parseFile("tests_files/ParserTester/chipset/invalidPinRange.nts"),
        ParserException,
        "Invalid pinRange should throw ParserException"
    );
}

Test(Parser, load_invalid_invalidLinkSyntax_file)
{
    Simulator sim;
    Parser parser(sim);

    cr_assert_throw(
        parser.parseFile("tests_files/ParserTester/chipset/invalidSyntax.nts"),
        ParserException,
        "Invalid link Syntax should throw ParserException"
    );
}

Test(Parser, load_invalid_noLinks_file)
{
    Simulator sim;
    Parser parser(sim);

    cr_assert_throw(
        parser.parseFile("tests_files/ParserTester/chipset/noLinks.nts"),
        ParserException,
        "Missing .links field should throw ParserException"
    );
}

Test(Parser, load_invalid_outToOut_file)
{
    Simulator sim;
    Parser parser(sim);

    cr_assert_throw(
        parser.parseFile("tests_files/ParserTester/chipset/outToOut.nts"),
        ParserException,
        "output Component to output component should throw ParserException"
    );
}

Test(Parser, load_invalid_dupCompName_file)
{
    Simulator sim;
    Parser parser(sim);

    cr_assert_throw(
        parser.parseFile("tests_files/ParserTester/chipset/dupCompName.nts"),
        ParserException,
        "component name duplication should throw ParserException"
    );
}

Test(Parser, load_invalid_noComps_file)
{
    Simulator sim;
    Parser parser(sim);

    cr_assert_throw(
        parser.parseFile("tests_files/ParserTester/noComps.nts"),
        ParserException,
        "Components should be present should throw ParserException"
    );
}

Test(Parser, load_invalid_invertedComps_file)
{
    Simulator sim;
    Parser parser(sim);

    cr_assert_throw(
        parser.parseFile("tests_files/ParserTester/invertedLinkChipset.nts"),
        ParserException,
        ".chipsets is before .links throw ParserException"
    );
}

