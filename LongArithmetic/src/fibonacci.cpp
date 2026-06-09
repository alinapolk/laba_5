#include "long_arithmetic.h"

std::vector<int> fibonacci(int n) {
    // Базовый случай: F(0) = 0
    if (n == 0) {
        std::vector<int> result;
        result.push_back(0);
        return result;
    }
    
    // Базовый случай: F(1) = 1
    if (n == 1) {
        std::vector<int> result;
        result.push_back(1);
        return result;
    }

    // Начальные значения для итеративного вычисления
    std::vector<int> a{0};  // F(n-2) - предыдущее число
    std::vector<int> b{1};  // F(n-1) - текущее число

    // Вычисляем последовательно от 2 до n
    for (int i = 2; i <= n; ++i) {
        // F(i) = F(i-2) + F(i-1)
        std::vector<int> c = addition(a, b);
        
        // Сдвигаем значения для следующей итерации
        a = b;      // теперь F(i-1) становится F(i-2)
        b = c;      // новое вычисленное число становится F(i-1)
    }

    return b;  // возвращаем F(n)
}