
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

// criate a child class ScavTrap that inherits from ClapTrap
// this way ScavTrap will have all the properties and behaviors of ClapTrap
// but can also have its own unique features and behaviors.
// if I modify claptrap it will affect all child classes that inherit from it

int main()
{
    ScavTrap scav1("Guardian");
    ScavTrap scav2("Sentinel");

    scav1.attack("Bandit");
    scav2.attack("Raider");

    scav1.takeDamage(50);   
    scav1.beRepaired(20);  
    scav1.takeDamage(100); 
    scav1.beRepaired(10);
    scav1.attack("Bandit");

    ScavTrap energyBot("EnergyBot");
    for (int i = 0; i < 52; i++)  // EnergyBot has only 50 energy points, so the last 2 attacks should fail
        energyBot.attack("Dummy");

    scav2.guardGate();
    energyBot.guardGate();

    return 0;
}