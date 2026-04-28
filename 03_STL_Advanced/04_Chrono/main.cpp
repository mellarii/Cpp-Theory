#include <iostream>
#include <windows.h>
#include "timeMetr.h"

int main() {
    timeMetr meter(5);
    std::cout << "Start counting..." << std::endl;

    meter.setTimeStamp(0);
    Sleep(1500); 

    double timePassed = meter.setTimeStamp(1);
    std::cout << "Time since start: " << timePassed << " seconds." << std::endl;

    return 0;
}
