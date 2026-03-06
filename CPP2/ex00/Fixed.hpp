#ifndef FIXED_HPP
#define FIXED_HPP
#include <iostream>


class Fixed {
private:
    int _fixedPointValue;
    static const int _fractionalBits = 8;
public:
    Fixed(const Fixed& other);
    Fixed& operator=(const Fixed& other);
    int getRawBits() const;
    void setRawBits(int const raw);
    Fixed();
    ~Fixed();
};

#endif
