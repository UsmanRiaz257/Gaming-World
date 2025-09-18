#include"MultipleInheritance.h"
#include<string>
Paladin::Paladin(std::string name ,int health,int mana,int level,int strength, int intelligence,int DefencePower)
: MagicalCaster(name,health,mana,level,intelligence),PhysicalFighter(name,health,mana,level,strength),GameCharater(name,health,mana,level){}
std::string Paladin::getCharaterType() {
    return "Paladin";
}
void Paladin::attack (){
    MagicalCaster::attack();
    PhysicalFighter::attack();
}