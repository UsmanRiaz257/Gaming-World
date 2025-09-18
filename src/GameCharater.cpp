#include <iostream>
#include "GameCharater.h"
void GameCharater::displayStats(){
            std::cout<<"Name "<<name<<"/n Type"<<getCharaterType()<<"/n Health "<<health<<"/n Mana "<<mana<< "/n Level" <<level<<std::endl;
}
void GameCharater::setAttackpower(int AttackPower){
            attackpower=AttackPower;
}
int GameCharater::getAttackpower(){
    return attackpower;
}
void GameCharater::setDefencepower(int DefencePower){
    defencepower=DefencePower;
}
int GameCharater::getDefencepower(){
    return defencepower;
}
void GameCharater::setHealth(int Health){
    health=Health;
}
int GameCharater::getHealth(){
    return health;
}