#include "Fixed.hpp"
#include <iostream>
#include <cmath> //to use roundf function


Fixed::Fixed() : _fixedPointValue(0) {
    std::cout << "Default constructor called" << std::endl;
}   
//value << _fractionalBits ----  _fixedPointValue = value * 256
//shift left by 8 bits is the same as multiplying by 2^8 (which is 256)
Fixed::Fixed(const int value) {
    std::cout << "Int constructor called" << std::endl;
    this->_fixedPointValue = value << _fractionalBits;
}

//get the integer part of the fixed-point number by shifting right by 8 bits (dividing by 256)
    Fixed::Fixed(const float value) {
        std::cout << "Float constructor called" << std::endl;
        this->_fixedPointValue = roundf(value * (1 << _fractionalBits));
}

Fixed::Fixed(const Fixed &other) {
    std::cout << "Copy constructor called" << std::endl;
    *this = other;
}

int Fixed::getRawBits(void) const {
    return this->_fixedPointValue;
}

Fixed &Fixed::operator=(const Fixed &other) {
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other) {
        this->_fixedPointValue = other.getRawBits();
    }
    return *this;
}

void Fixed::setRawBits(int const raw) {
    this->_fixedPointValue = raw;
}

// to get the floating-point multiply the fixed-point value by 256 (shifting left by 8 bits)
float Fixed::toFloat(void) const {
    return (float)this->_fixedPointValue / (1 << _fractionalBits);
}

//to get the integer part of the fixed-point dividing by 266 (shifting right by 8 bits)
int Fixed::toInt(void) const {
    return this->_fixedPointValue >> _fractionalBits;
}

Fixed::~Fixed() {
    std::cout << "Destructor called" << std::endl;
}

// Overload of the insertion operator (<<) to output the fixed-point value as a float
std::ostream &operator<<(std::ostream &out, const Fixed &fixed) {
    out << fixed.toFloat();
    return out;
}

