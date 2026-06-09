# Указываем минимальную версию CMake, необходимую для сборки
cmake_minimum_required(VERSION 3.10)

# Задаём имя проекта
project(LongArithmetic)

# Устанавливаем стандарт языка C++11 
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Добавляем директорию с заголовочными файлами (.h)
include_directories(include)

# Список всех исходных файлов (.cpp), которые нужно скомпилировать
set(SOURCE_FILES
    main.cpp                     # главный файл с функцией main
    src/utils.cpp                # утилиты (вывод, умножение)
    src/factorial.cpp            # вычисление факториала
    src/power.cpp                # вычисление степени двойки
    src/addition.cpp             # сложение длинных чисел
    src/subtraction.cpp          # вычитание длинных чисел
    src/fibonacci.cpp            # вычисление чисел Фибоначчи
)

# Создаём исполняемый файл из перечисленных исходников
add_executable(${PROJECT_NAME} ${SOURCE_FILES})