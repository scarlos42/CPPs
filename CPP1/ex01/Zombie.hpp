#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP  

#include <string>

class Zombie
{
private:
    std::string name;
    
public:
    Zombie();   // Default constructor to create an unnamed zombie
    ~Zombie( void );
    
    void setName(std::string name);
    void announce(int index);
};

Zombie* zombieHorde( int N, std::string name );

#endif