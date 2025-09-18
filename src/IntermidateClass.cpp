#include<iostream>
#include"IntermidateClass.h"
void PhysicalFighter::attack() {
    std::cout<<"Proforms a special attack with strength "<<strength<<"!"<<std::endl;
}

PhysicalFighter::PhysicalFighter(std::string name, int health, int mana,int level,int strength)
:GameCharater(name,health,mana,level),strength(strength){}

void MagicalCaster::attack() {
    std::cout<<"Performs a Magical spell with damage"<<intelligence<<std::endl;
}

MagicalCaster::MagicalCaster(std::string name, int health, int mana,int level,int intelligence)
:GameCharater(name,health,mana,level),intelligence(intelligence){}