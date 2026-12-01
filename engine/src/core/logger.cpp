#include "../../include/core/logger.h"
#include <iostream>

void info(std::string message) {
    std::cout << "[INFO] " << message;
}
void warning(std::string message) {
    std::cout << "[WARNING] " << message;
}
void error(std::string message) {
    std::cout << "[ERROR] " << message;
}