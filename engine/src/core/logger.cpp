#include "../../include/core/logger.h"
#include <iostream>

void info(std::string message) {
    std::cout << "[INFO] " << message << std::endl;
}
void warning(std::string message) {
    std::cout << "[WARNING] " << message << std::endl;
}
void error(std::string message) {
    std::cout << "[ERROR] " << message << std::endl;
}