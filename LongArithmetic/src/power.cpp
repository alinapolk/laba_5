#include "long_arithmetic.h"

std::vector<int> power(int n) {
    // 2^0 = 1
    std::vector<int> result;
    result.push_back(1);

    // Умножаем на 2 n раз
    for (int i = 0; i < n; ++i) {
        result = multiply(result, 2);  // каждое умножение на 2
    }
    
    return result;
}