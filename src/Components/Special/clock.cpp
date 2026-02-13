#include "clock.hpp"

void nts::ClockComponent::simulate(std::size_t)
{
    if (this->_state == False)
        this->_state = True;
    else
        this->_state = False;
} 