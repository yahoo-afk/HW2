#pragma once
#include "player.h"

class Warrior :public Player { // Player라는 부모클래서 
public:
    Warrior(string nickname);
    void attack() override;
}; 
