#ifndef INTERMIDATECLASS_H
#define INTERMIDATECLASS_H
#include"GameCharater.h"
#include<string>
class PhysicalFighter:virtual public GameCharater{
    protected:
        int strength;
    public:
        PhysicalFighter(std::string name, int health, int mana,int level,int strength);
        void attack() override;

};
class MagicalCaster:virtual public GameCharater{
    protected:
        int intelligence;
    public:
        MagicalCaster(std::string name, int health, int mana,int level,int intelligence);
        void attack() override;
};
#endif