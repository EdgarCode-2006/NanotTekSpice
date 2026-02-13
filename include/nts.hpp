#ifndef NTS_HPP_
#define NTS_HPP_
    #define ERROR 84
    #define SUCCESS 0
    #include "IComponent.hpp"
    #include <functional>

    enum PIN_NUMBER {
        PIN1 = 1,
        PIN2 = 2,
        PIN3 = 3,
        PIN4 = 4,
        PIN5 = 5,
        PIN6 = 6
    };
    struct Link {
        std::reference_wrapper<nts::IComponent> comp;
        std::size_t pin;
    };
#endif