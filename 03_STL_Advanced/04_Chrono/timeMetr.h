#ifndef TIMEMETR_H
#define TIMEMETR_H

#include <memory>

class timeMetr {
private:
    class Impl;
    std::unique_ptr<Impl> pImpl;

public:
    timeMetr(unsigned int count);
    ~timeMetr(); // Деструктор важен для PIMPL

    double setTimeStamp(unsigned int num);
};

#endif