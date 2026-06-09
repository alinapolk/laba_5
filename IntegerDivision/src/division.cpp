#include <iostream>
#include <cstdint>
#include <climits>

int32_t divide(int32_t a, int32_t b) {
    // Защита от деления на ноль
    if (b == 0) {
        return (a >= 0) ? INT_MAX : INT_MIN;
    }

    // Деление -2147483648 на -1 дает 2147483648, что не помещается в 32-битный signed int
    // Возвращаем ближайшее к этому диапазону число INT_MAX
    if (a == INT_MIN && b == -1) {
        return INT_MAX;
    }

    // Определение знака результата
    bool is_negative = (a < 0) ^ (b < 0);

    // Преобразование делимого и делителя в беззнаковые 32-битные целые
    // ~x + 1 используется для получения абсолютного значения без использования унарного минуса/вычитания
    uint32_t ua = (a < 0) ? (~static_cast<uint32_t>(a) + 1) : static_cast<uint32_t>(a);
    uint32_t ub = (b < 0) ? (~static_cast<uint32_t>(b) + 1) : static_cast<uint32_t>(b);

    uint32_t quotient = 0;
    uint32_t remainder = 0;

    // Побитовое деление (сдвиг и сложение/вычитание)
    for (int i = 31; i >= 0; i--) {
        // Формируем остаток, сдвигая его влево и добавляя следующий бит делимого
        remainder = (remainder << 1) | ((ua >> i) & 1);
        
        // Проверяем, делится ли текущий остаток на делитель
        if (remainder >= ub) {
            // Эквивалентно remainder -= ub; через побитовое инвертирование и сложение
            remainder = remainder + (~ub + 1); 
            quotient |= (1U << i);
        }
    }

    // Применение знака к результату
    if (is_negative) {
        return static_cast<int32_t>(~quotient + 1);
    } else {
        return static_cast<int32_t>(quotient);
    }
}