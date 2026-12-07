cmake_minimum_required(VERSION 3.20)
project(Engine)

set(CMAKE_CXX_STANDARD 20)

# 1. Настройка и подключение GLFW + OpenGL
set(GLFW_BUILD_DOCS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_TESTS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
add_subdirectory(external/GLFW)
find_package(OpenGL REQUIRED)

# 2. Ваш исполняемый файл
add_executable(mainTest
        tests/mainTest.cpp
        engine/src/core/logger.cpp
)

# 3. Подключение заголовочных файлов и библиотек
target_include_directories(mainTest PRIVATE engine/include external/GLFW/include)
target_link_libraries(mainTest PRIVATE glfw OpenGL::GL)