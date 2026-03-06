#include "Zombie.hpp"

// Dynamic allocation of an array of objects (Zombie horde)
int main() 
{
    int N = 5;
    std::string name = "Zombie";

    Zombie* horde = zombieHorde(N, name);
    if (horde == NULL)
        return 1;

    for (int i = 0; i < N; i++) 
    {
        horde[i].announce(i);
    }

    delete[] horde;
    return 0;
}