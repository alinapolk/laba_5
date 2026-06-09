cmake_minimum_required(VERSION 3.10)
project(ExceptionStack CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Путь к заголовочным файлам
include_directories(include)

# Исходные файлы
set(SOURCES
    src/stack_exceptions.cpp
    main.cpp
)

add_executable(ExceptionStack ${SOURCES})