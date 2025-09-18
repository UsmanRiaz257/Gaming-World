#ifndef CONCRETECLASSES_H
#define CONCRETECLASSES_H
#include"GameCharater.h"
#include"IntermidateClass.h"
class Warrior:public PhysicalFighter{
    private:
        int DefencePower;
        int Power;
    public:
        Warrior(std::string name,int health,int mana,int level,int strength,int DefencePower);
        std::string getCharaterType()override;
        void useSpecialAbility() override;
        void defend() override ;
};

class Berserker:public Warrior{
    public:
        Berserker(std::string name,int health,int mana,int level,int strength,int DefencePower);
        std::string getCharaterType()override;
 };

class Wizard:public MagicalCaster{
    private:
        int DefencePower;
        int Power;
    public:
        Wizard(std::string name,int health,int mana,int level,int intelligance,int DefencePower);
        std::string getCharaterType()override;
        void defend()override;
        void useSpecialAbility() override;

};
class Necromancer:public Wizard{
    public:
        Necromancer(std::string name,int health,int mana,int level,int intelligance,int DefencePower);
         std::string getCharaterType() override ;
};

#endif