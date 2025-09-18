#ifndef GAMECHARATER_H
#define GAMECHARATER_H
#include<string>
#include<iostream>
class GameCharater{
    private:
        std::string name;
        int health;
        int mana;  
        int level;
        int attackpower;
        int defencepower;
    public:
        void setAttackpower(int AttackPower);
        int getAttackpower();
        void setDefencepower(int DefencePower);
        int getDefencepower();
        void setHealth(int Health);
        int getHealth();
        
        GameCharater(std::string name ,int health,int mana,int level)
        :name(name),health(health),mana(mana),level(level){} 
        virtual void attack() = 0;
        virtual void defend() = 0;
        virtual void useSpecialAbility() = 0;
        virtual std::string  getCharaterType()=0;
        virtual ~GameCharater(){
               
        }
        void displayStats();
};

#endif
