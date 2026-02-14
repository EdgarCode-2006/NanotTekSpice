#ifndef NTS_HPP_
#define NTS_HPP_
    #define ERROR 84
    #define SUCCESS 0
    #include "IComponent.hpp"

    namespace nts {
        struct Link {
            std::reference_wrapper<class IComponent> comp;
            std::size_t otherPin;
        };
    }

#endif