#include"BattleArena.h"
#include<iostream>
void BattleArena::addcharater(GameCharater* charater){
    charaters.push_back(charater);
}
void BattleArena::startBattle() {
    int aliveCount = charaters.size();
    int winner = -1;

    while (aliveCount > 1) {
        for (int i = 0; i < charaters.size(); i++) {
            if (charaters[i]->getHealth() <= 0) continue; 

            for (int j = 0; j < charaters.size(); j++) {
                if (i == j || charaters[j]->getHealth() <= 0) continue;

                charaters[j]->setHealth(
                    charaters[j]->getHealth() - charaters[i]->getAttackpower()
                );

                if (charaters[j]->getHealth() <= 0) {
                    aliveCount--;
                    if (aliveCount == 1) break;
                }
            }
            if (aliveCount == 1) break;
        }
    }

    for (int i = 0; i < charaters.size(); i++) {
        if (charaters[i]->getHealth() > 0) {
            winner = i;
            break;
        }
    }

    std::cout << "Winner is: " << charaters[winner]->getCharaterType() << std::endl;
}

void BattleArena::healall(){
    for (int i=0;i<charaters.size();i++){
        charaters[i]->setHealth(100);
    }
}
BattleArena::~BattleArena(){
    std::cout<<"game ends"<<std::endl;
}