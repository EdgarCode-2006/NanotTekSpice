#ifndef COMPS_HPP_
#define COMPS_HPP_
    // this makes it just a lot easier to include components in other files
        // specials
        #include "Components/Special/input.hpp"
        #include "Components/Special/output.hpp"
        #include "Components/Special/clock.hpp"
        #include "Components/Special/true.hpp"
        #include "Components/Special/false.hpp"

        // Gates
        #include "Components/Gate/2In1Out/and.hpp"
        #include "Components/Gate/2In1Out/xor.hpp"
        #include "Components/Gate/2In1Out/or.hpp"
        #include "Components/Gate/1In1Out/not.hpp"

#endif