cmake_minimum_required(VERSION 3.10.0)
project(lab_02 VERSION 0.1.0 LANGUAGES C CXX)

# настройки компиляции
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# название исполняемого файла
set(TARGET_NAME lab_02)

# пути к исходным файлам
set(SOURCES
    src/main.cpp
    src/z1.cpp
    src/z2.cpp
    src/z3.cpp
    src/z4.cpp
    src/z5.cpp
)

# пути к заголовочным файлам
include_directories(include)

# создаем исполняемый файл
add_executable(${TARGET_NAME} ${SOURCES})

# сообщаем о успешной конфигурации
message(STATUS "Project configured for g++ compiler")