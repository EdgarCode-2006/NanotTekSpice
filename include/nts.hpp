#ifndef NTS_HPP_
#define NTS_HPP_
#include <functional>
#include <ostream>
#define ERROR 84
    #define SUCCESS 0

    namespace nts {
        enum class Tristate
        {
            Undefined = (-true),
            True = 1,
            False = 0
        };
        class IComponent;
        struct Link {
            std::reference_wrapper<class IComponent> comp;
            std::size_t otherPin;
        };
        std::ostream &operator<<(std::ostream &os, Tristate v);
    }

#endif