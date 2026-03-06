#include "Harl.hpp"
#include <iostream>

void Harl::debug() {
    std::cout << "Debugging: checking all the variables..." << std::endl;
}

void Harl::info() {
    std::cout << "Info: program is running smoothly" << std::endl;
}

void Harl::warning() {
    std::cout << "Warning: something might go wrong" << std::endl;
}

void Harl::error() {
    std::cout << "Error: critical problem detected!" << std::endl;
}

void Harl::complain(std::string level) 
{
    void (Harl::*functions[])(void) = {
        &Harl::debug,
        &Harl::info,
        &Harl::warning,
        &Harl::error
    };

    std::string levels[] = {
        "DEBUG",
        "INFO",
        "WARNING",
        "ERROR"
    };

    for (size_t i = 0; i < sizeof(levels) / sizeof(levels[0]); ++i) {
        if (level == levels[i]) {
            (this->*functions[i])();
            return;
        }
    }
    std::cout << "[ UNKNOWN LEVEL ]" << std::endl;
}