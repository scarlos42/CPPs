#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>
#include <string>

ClapTrap::ClapTrap(std::string name)
    : name(name), hitPoints(10), energyPoints(10), attackDamage(0)
{
    std::cout << "ClapTrap " << this->name << " has been created." << std::endl;
}

ClapTrap::~ClapTrap() {   
    std::cout << "ClapTrap " << name << " has been destroyed." << std::endl;
}

void ClapTrap::attack(const std::string& target)
{   
    if (energyPoints > 0 && hitPoints > 0)
    {
        std::cout << "ClapTrap " << name << " attacks " << target 
                  << ", causing " << attackDamage 
                  << " points of damage!" << std::endl;
        energyPoints--;
    }
    else
    {
        std::cout << "ClapTrap " << name 
                  << " cannot attack." << std::endl;
    }
}

void ClapTrap::takeDamage(unsigned int amount)
{   
    if (hitPoints > 0)
    {
        if (amount >= hitPoints)
            hitPoints = 0;
        else
            hitPoints -= amount;

        std::cout << "ClapTrap " << name << " takes " << amount 
                  << " points of damage! Remaining hitpoints: " 
                  << hitPoints << std::endl;
    }
    else
    {
        std::cout << "ClapTrap " << name 
                  << " is already destroyed." << std::endl;
    }
}

void ClapTrap::beRepaired(unsigned int amount)
{   
    if (energyPoints > 0 && hitPoints > 0)
    {
        hitPoints += amount;
        energyPoints--;
        std::cout << "ClapTrap " << name << " repairs itself for " << amount 
        << " points! Current hitpoints: " << hitPoints << std::endl;
    }
    else
    {
        std::cout << "ClapTrap " << name << " cannot be repaired." << std::endl;
    }
}

