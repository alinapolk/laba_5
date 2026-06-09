#ifndef LONG_ARITHMETIC_H
#define LONG_ARITHMETIC_H

#include <vector> 
#include <iostream>
#include <algorithm>

// вывод длинного числа на экран
void printNumber(const std::vector<int>& num);
// умножение длинного числа на однозначное целое число
std::vector<int> multiply(const std::vector<int>& num, int multiplier);

// вычисление факториала числа n
std::vector<int> factorial(int n);
// вычесление степени двойки
std::vector<int> power(int n);
// сложение двух длинных чисел
std::vector<int> addition(const std::vector<int>& a, const std::vector<int>& b);
// вычитание двух длинных чисел
std::vector<int> subtraction(const std::vector<int>& a, const std::vector<int>& b);
// вычисление n-ого числа фибоначчи
std::vector<int> fibonacci(int n);

#endif