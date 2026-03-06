#include "Harl.hpp"
#include <iostream>
#include <string>
#include "Harl.hpp"

// Enum lvl
enum Level {
    DEBUG,
    INFO,
    WARNING,
    ERROR,
    UNKNOWN
};

// Convert string to Level enum
Level getLevel(const std::string& str) {
    if (str == "DEBUG") return DEBUG;
    else if (str == "INFO") return INFO;
    else if (str == "WARNING") return WARNING;
    else if (str == "ERROR") return ERROR;
    else return UNKNOWN;
}

int main(int ac, char **av) {
    if (ac != 2) {
        std::cout << "Usage: ./harlFilter <level>" << std::endl;
        return 1;
    }

    Harl harl;
    Level lvl = getLevel(av[1]);

    switch (lvl) {
        case DEBUG:
            std::cout << "[ DEBUG ] ";
            harl.complain("DEBUG");
        // fall through
        case INFO:
            if (lvl <= INFO) {
                std::cout << "[ INFO ] ";
                harl.complain("INFO");
            }
        // fall through
        case WARNING:
            if (lvl <= WARNING) {
                std::cout << "[ WARNING ] ";
                harl.complain("WARNING");
            }
        // fall through
        case ERROR:
            if (lvl <= ERROR) {
                std::cout << "[ ERROR ] ";
                harl.complain("ERROR");
            }
            break;
        default:
            std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
    }
    return 0;
}
