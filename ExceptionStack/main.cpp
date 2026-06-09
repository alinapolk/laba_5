#include <iostream>
#include "stack_exceptions.h"

// 1-я функция (Самая нижняя в стеке)
int main() {
    std::cout << "[main (1-я)] Стартуем программу. Вызываем func2...\n\n";
    
    func2();
    
    std::cout << "\n[main (1-я)] Программа успешно и штатно завершила работу!\n";
    return 0;
}