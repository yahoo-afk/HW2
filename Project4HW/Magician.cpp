#include "Magician.h"
#include <iostream>
using namespace std;

Magician::Magician(string nickname) : Player(nickname) {
    job_name = "마법사";
    cout << "* 마법사로 전직하였습니다." << endl;
	HP = 100;
	MP = 150;
	power = 25;
	defence = 15;
	accuracy = 100;
	speed = 10;
}

void Magician::attack() {
    cout << "* 파이어볼을 날린다" << endl;
}