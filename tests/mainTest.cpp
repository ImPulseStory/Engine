#include "../engine/include/core/logger.h"
#include <iostream>
#include "../external/GLFW/include/GLFW/glfw3.h"

int main() {
    std::cout << "TEST LOG" << std::endl;
    info("initialization Engine");
    warning("Not started shaders for Game");
    error("Engine crashed!");
    std::cout << "Stopping log" << std::endl;

}
