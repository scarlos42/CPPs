#include "Zombie.hpp"
#include <iostream>


Zombie::Zombie() : name("") {}

Zombie::~Zombie() {
    std::cout << name << " is destroyed" << std::endl;
}

void Zombie::setName(std::string name) {
    this->name = name;
}

void Zombie::announce( int index ) {
    std::cout << name << " " << index << " :Moar brainz!" << std::endl;
}