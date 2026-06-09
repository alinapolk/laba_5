#include <iostream>          
#include "long_arithmetic.h" 

int main() {
    int n, a, b;  

    std::cout << "Задание 1: Вычисление факториала" << std::endl;
    std::cout << "Введите число > 100: ";
    std::cin >> n;
    std::cout << n << "! = ";
    printNumber(factorial(n)); 

    std::cout << "\nЗадание 2: Вычисление 2^n" << std::endl;
    std::cout << "Введите число > 64: ";
    std::cin >> n;
    std::cout << "2^" << n << " = ";
    printNumber(power(n));  

    std::cout << "\nЗадание 3: Сложение 2^a + 2^b" << std::endl;
    std::cout << "Введите два числа > 64 (a и b): ";
    std::cin >> a >> b;
    std::cout << "2^" << a << " + 2^" << b << " = ";
    printNumber(addition(power(a), power(b)));

    std::cout << "\nЗадание 4: Вычитание 2^a - 2^b" << std::endl;
    std::cout << "Введите a > b > 64: ";
    std::cin >> a >> b;
    std::cout << "2^" << a << " - 2^" << b << " = ";
    printNumber(subtraction(power(a), power(b)));

    std::cout << "\nЗадание 5: Числа Фибоначчи " << std::endl;
    std::cout << "Введите n > 100: ";
    std::cin >> n;
    std::cout << "F(" << n << ") = ";
    printNumber(fibonacci(n)); 

    return 0;  
}