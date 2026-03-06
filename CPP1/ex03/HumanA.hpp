#include <string>
#include "Weapon.hpp"   

// REF cannot be null, so we don't need to initialize it in the constructor
class HumanA
{
public:
    HumanA(std::string name, Weapon &weapon);
    void attack();

private:
    std::string _name;
    Weapon &_weapon;
};