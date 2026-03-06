#include "Fixed.hpp"
#include <iostream>

// It creates three Fixed objects (a, b, and c), where b is initialized using the copy constructor with a, and c is assigned the value of b using the copy assignment operator.
// Criated Fixed class, default constructor, copy constructor, copy assignment operator, and the getRawBits member function.
int main(void) {
    Fixed a;
    Fixed b(a);
    Fixed c;
    c = b;
    std::cout << a.getRawBits() << std::endl;
    std::cout << b.getRawBits() << std::endl;
    std::cout << c.getRawBits() << std::endl;
    return 0;
}