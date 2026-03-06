#include "Zombie.hpp"
#include <iostream> 

Zombie::Zombie( std::string name ) : name(name) {};
Zombie::~Zombie( void ) {
    std::cout << name << ": is destroyed." << std::endl;
}

void Zombie::announce( void ) {
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

