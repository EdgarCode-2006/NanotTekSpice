#ifndef FACTORY_HPP_
#define FACTORY_HPP_


class Factory {
    public:
        Factory() = default;
        ~Factory() = default;

        Factory (const Factory &sim) = delete;
        Factory (Factory &&sim) = delete;
        
        Factory &operator=(Factory &&sim) = delete;
        Factory &operator=(const Factory &sim) = delete;
};

#endif