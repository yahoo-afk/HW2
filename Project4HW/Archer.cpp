#include "Archer.h"
#include <iostream>
using namespace std;

Archer::Archer(string nickname) : Player(nickname) {
    job_name = "궁수";
    cout << "* 궁수로 전직하였습니다." << endl;
	HP = 120;
	MP = 100;
	power = 20;
	defence = 10;
	accuracy = 95;
	speed = 15;
}

void Archer::attack() {
    cout << "* 불화살을 쏜다" << endl;
}