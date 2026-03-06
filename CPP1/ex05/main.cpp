#include "Harl.hpp"

//useful to create an array of pointers to member functions and an array of strings to match the levels
//and then loop through the levels to find the matching one and call the corresponding function
//this way we avoid a long if-else or switch statement and make the code more maintainable and scalable

int main() {
    Harl h;

    h.complain("DEBUG");
    h.complain("INFO");
    h.complain("WARNING");
    h.complain("ERROR");
    h.complain("INVALID");

    return 0;
}
