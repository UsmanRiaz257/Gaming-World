#ifndef BATTLEARENA_H
#define BATTLEARENA_H
#include<GameCharater.h>
#include <vector>
class BattleArena{
    private:
        std::vector<GameCharater*>charaters;
    public: 
        void addcharater(GameCharater* charater);
        void startBattle();
        void healall();
        ~BattleArena();
};
#endif