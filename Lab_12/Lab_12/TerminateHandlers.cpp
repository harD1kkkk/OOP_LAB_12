#include "TerminateHandlers.h"
#include <iostream>
#include <cstdlib>

void myTerminate() {
    std::cout << "Custom terminate(): no handler found\n";
    exit(1);
}

void myUnexpected() {
    std::cout << "Custom unexpected(): unexpected exception\n";
    throw;
}
