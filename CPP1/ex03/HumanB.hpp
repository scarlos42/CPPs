#include <string>
#include "Weapon.hpp"


// PTR can be null, so we need to initialize it in the constructor
class HumanB
{
public:
    HumanB(std::string name);
    void setWeapon(Weapon &weapon);
    void attack();
private:
    std::string _name;
    Weapon *_weapon;
};
