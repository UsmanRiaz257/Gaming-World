
#include<iostream>
#include<ConcreteClasses.h>

Warrior::Warrior(std::string name,int health,int mana,int level,int strength,int DefencePower)
:PhysicalFighter(name,health,mana,level,strength),DefencePower(DefencePower),Power(strength),GameCharater(name,health,mana,level){
    setAttackpower(Power);
    setDefencepower(DefencePower);  
    setHealth(health);               
}

std::string Warrior::getCharaterType(){
    return "Warrior";
}
void Warrior::useSpecialAbility() {
    std::cout<<"Uses a special ability with Damage"<<Power<<"!"<<std::endl;
}
void Warrior::defend()  {
    std::cout<<"Blocks any attack with strength less then "<<DefencePower<<"!"<<std::endl;
}


Berserker::Berserker(std::string name,int health,int mana,int level,int strength,int DefencePower)
:Warrior(name,health,mana,level,strength,DefencePower),GameCharater(name,health,mana,level){}

std::string Berserker::getCharaterType(){
    return "Berserker";
}

Wizard::Wizard(std::string name,int health,int mana,int level,int intelligance,int DefencePower)
:MagicalCaster(name,health,mana,level,intelligance),DefencePower(DefencePower),Power(intelligance),GameCharater(name,health,mana,level){
    setAttackpower(Power);
    setDefencepower(DefencePower);   
    setHealth(health);   
}
std::string Wizard::getCharaterType(){
    return "Wizard"; 
}
void Wizard::defend(){
    std::cout<<"Blocks any attack with strength less then "<<DefencePower<<std::endl;
}
void Wizard::useSpecialAbility()  {
    std::cout<<"Uses a special ability with damage "<<Power<<std::endl;
}

Necromancer::Necromancer(std::string name,int health,int mana,int level,int intelligance,int DefencePower)
:Wizard(name,health,mana,level,intelligance,DefencePower),GameCharater(name,health,mana,level){}

std::string Necromancer::getCharaterType()  {
return "Necromancer"; 
}