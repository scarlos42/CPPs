#include "Fixed.hpp"
#include <cmath> // roundf

Fixed::Fixed() : _fixedPointValue(0) {

}

Fixed::Fixed(const int value) {
    this->_fixedPointValue = value << _fractionalBits;
}

Fixed::Fixed(const float value) {
    this->_fixedPointValue = roundf(value * (1 << _fractionalBits));
}

Fixed::Fixed(const Fixed &other) {
    *this = other;
}

Fixed::~Fixed() {
}

Fixed &Fixed::operator=(const Fixed &other) {
    if (this != &other) {
        this->_fixedPointValue = other.getRawBits();
    }
    return *this;
}

int Fixed::getRawBits(void) const {
    return this->_fixedPointValue;
}

void Fixed::setRawBits(int const raw) {
    this->_fixedPointValue = raw;
}

float Fixed::toFloat(void) const {
    return (float)this->_fixedPointValue / (1 << _fractionalBits);
}

int Fixed::toInt(void) const {
    return this->_fixedPointValue >> _fractionalBits;
}

// Output operator
std::ostream &operator<<(std::ostream &out, const Fixed &fixed) {
    out << fixed.toFloat();
    return out;
}

/* ===========================
   Comparison operators
   =========================== */

bool Fixed::operator>(const Fixed& other) const {
    return this->_fixedPointValue > other._fixedPointValue;
}

bool Fixed::operator<(const Fixed& other) const {
    return this->_fixedPointValue < other._fixedPointValue;
}

bool Fixed::operator>=(const Fixed& other) const {
    return this->_fixedPointValue >= other._fixedPointValue;
}

bool Fixed::operator<=(const Fixed& other) const {
    return this->_fixedPointValue <= other._fixedPointValue;
}

bool Fixed::operator==(const Fixed& other) const {
    return this->_fixedPointValue == other._fixedPointValue;
}

bool Fixed::operator!=(const Fixed& other) const {
    return this->_fixedPointValue != other._fixedPointValue;
}

/* ===========================
   Arithmetic operators
   =========================== */

Fixed Fixed::operator+(const Fixed& other) const {
    Fixed result;
    result.setRawBits(this->_fixedPointValue + other._fixedPointValue);
    return result;
}

Fixed Fixed::operator-(const Fixed& other) const {
    Fixed result;
    result.setRawBits(this->_fixedPointValue - other._fixedPointValue);
    return result;
}

Fixed Fixed::operator*(const Fixed& other) const {
    Fixed result;

    long rawA = this->_fixedPointValue;
    long rawB = other._fixedPointValue;

    long rawResult = (rawA * rawB) >> _fractionalBits;
    result.setRawBits((int)rawResult);

    return result;
}

Fixed Fixed::operator/(const Fixed& other) const {
    Fixed result;

    long rawA = this->_fixedPointValue;
    long rawB = other._fixedPointValue;

    // OBS: não pediram pra tratar divisão por zero, mas é bom evitar crash.
    if (rawB == 0) {
        result.setRawBits(0);
        return result;
    }

    long rawResult = (rawA << _fractionalBits) / rawB;
    result.setRawBits((int)rawResult);

    return result;
}

/* ===========================
   Increment / Decrement
   =========================== */

Fixed& Fixed::operator++() {
    // pre-increment
    this->_fixedPointValue++;
    return *this;
}

Fixed Fixed::operator++(int) {
    // post-increment
    Fixed temp(*this);
    this->_fixedPointValue++;
    return temp;
}

Fixed& Fixed::operator--() {
    // pre-decrement
    this->_fixedPointValue--;
    return *this;
}

Fixed Fixed::operator--(int) {
    // post-decrement
    Fixed temp(*this);
    this->_fixedPointValue--;
    return temp;
}

/* ===========================
   Min / Max
   =========================== */

Fixed& Fixed::min(Fixed& a, Fixed& b) {
    return (a < b) ? a : b;
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b) {
    return (a < b) ? a : b;
}

Fixed& Fixed::max(Fixed& a, Fixed& b) {
    return (a > b) ? a : b;
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b) {
    return (a > b) ? a : b;
}
