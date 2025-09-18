#include"GameCharater.h"
#include"IntermidateClass.h"
class  Paladin : public MagicalCaster,public PhysicalFighter{
    public:
        Paladin(std::string name ,int health,int mana,int level,int strength, int intelligence,int DefencePower);
        std::string getCharaterType() override;
        void attack () override;
};