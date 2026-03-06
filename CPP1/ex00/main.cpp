#include "Zombie.hpp"

// Demonstrates the difference between objects created on the stack and the heap
// and when their destructors are called
int main (){
    Zombie* zombie1 = newZombie("heap_zombie");
    zombie1->announce();
    delete zombie1;

    randomChump("stack_zombie");

    return 0;
}