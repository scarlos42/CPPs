#ifndef DEFINE_CLAPTRAP_HPP
#define DEFINE_CLAPTRAP_HPP

#include <iostream>
#include <string>

class ClapTrap
{   
    protected: // Protected members to allow access in derived classes
        std::string name;
        unsigned int hitPoints;
        unsigned int energyPoints;
        unsigned int attackDamage;
    public:
        ClapTrap(std::string name);
        ~ClapTrap();
        void attack(const std::string& target);
        void takeDamage(unsigned int amount);
        void beRepaired(unsigned int amount);
};

#endif