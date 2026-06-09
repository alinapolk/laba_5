#include <iostream>
#include <climits>
#include "division.h"

int main() {    
    std::cout << "10 / 3 = " << divide(10, 3) << " (ожидается: 3)\n";
    std::cout << "-10 / 3 = " << divide(-10, 3) << " (ожидается: -3)\n";
    std::cout << "10 / -3 = " << divide(10, -3) << " (ожидается: -3)\n";
    std::cout << "-10 / -3 = " << divide(-10, -3) << " (ожидается: 3)\n";
    
    return 0;
}