#include "long_arithmetic.h"

void printNumber(const std::vector<int>& num) {
    // Цикл по всем элементам вектора (цифрам числа)
    for (int digit : num) {
        std::cout << digit;  // выводим каждую цифру без пробелов
    }
    std::cout << std::endl;  // после вывода числа переходим на новую строку
}

std::vector<int> multiply(const std::vector<int>& num, int multiplier) {
    std::vector<int> result;  // вектор для хранения результата
    int carry = 0;            // переменная для переноса в следующий разряд

    // Идём по цифрам числа с младших разрядов к старшим
    for (int i = num.size() - 1; i >= 0; --i) {
        // Умножаем текущую цифру на множитель и добавляем перенос с прошлого шага
        int product = num[i] * multiplier + carry;
        
        // В текущий разряд записываем последнюю цифру произведения
        result.push_back(product % 10);
        
        // Остаток запоминаем как перенос для следующего разряда
        carry = product / 10;
    }

    // Если после обработки всех цифр остался перенос, добавляем его цифрами
    while (carry) {
        result.push_back(carry % 10);  // берём последнюю цифру переноса
        carry /= 10;                   // уменьшаем перенос
    }

    // Так как мы записывали результат от младших разрядов к старшим,
    // нужно перевернуть вектор, чтобы старшие разряды были слева
    std::reverse(result.begin(), result.end());
    
    return result;
}