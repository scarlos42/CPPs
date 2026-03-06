#include "ClapTrap.hpp"


int main()
{   
    ClapTrap bot("Robot");

    bot.attack("Bandit");
    bot.takeDamage(5);
    bot.beRepaired(3);
    bot.attack("Bandit"); 

    std::cout << std::endl << std::endl;
    // Test energy depletion
    ClapTrap test("EnergyBot");
    for (int i = 0; i < 11; i++)
        test.attack("Dummy");

    return 0;
}