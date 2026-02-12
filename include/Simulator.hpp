#ifndef SIMULATOR_HPP_
#define SIMULATOR_HPP_

class Simulator {
    public:
        Simulator() = default;
        ~Simulator() = default;

        Simulator (const Simulator &sim) = delete;
        Simulator (Simulator &&sim) = delete;
        
        Simulator &operator=(Simulator &&sim) = delete;
        Simulator &operator=(const Simulator &sim) = delete;

};

#endif