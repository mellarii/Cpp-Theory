#include "timeMetr.h"
#include <vector>
#include <windows.h>

class timeMetr::Impl {
public:
    LARGE_INTEGER startTime;
    LARGE_INTEGER frequency;
    std::vector<LARGE_INTEGER> stamps;

    Impl(unsigned count) {
        this->stamps.resize(count);
        QueryPerformanceFrequency(&this->frequency);
        QueryPerformanceCounter(&this->startTime);
    }
};

timeMetr::timeMetr(unsigned int count) {
    this->pImpl = std::make_unique<Impl>(count);
}

timeMetr::~timeMetr() = default;

double timeMetr::setTimeStamp(unsigned int num) {
    QueryPerformanceCounter(&this->pImpl->stamps[num]);
    double seconds = (double)(this->pImpl->stamps[num].QuadPart - this->pImpl->startTime.QuadPart) / (double)this->pImpl->frequency.QuadPart; //чертяки
    return seconds;
}