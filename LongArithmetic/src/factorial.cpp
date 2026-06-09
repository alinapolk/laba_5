#include "long_arithmetic.h"

std::vector<int> factorial(int n) {
    // Начинаем с числа 1
    std::vector<int> result;
    result.push_back(1);

    // Последовательно умножаем результат на числа от 2 до n
    for (int i = 2; i <= n; i++) {
        // Умножаем текущий результат на i
        result = multiply(result, i);
    }
    
    return result; 
}