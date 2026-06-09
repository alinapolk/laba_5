cmake_minimum_required(VERSION 3.10)
project(IntegerDivision CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Указываем путь к заголовочным файлам
include_directories(include)

# Список исходных файлов
set(SOURCES
    src/division.cpp
    main.cpp
)

# Создаем исполняемый файл
add_executable(IntegerDivision ${SOURCES})