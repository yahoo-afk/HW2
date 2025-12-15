#include "Thief.h"
#include <iostream>
using namespace std;

Thief ::Thief(string nickname) : Player(nickname){
    job_name = "도적";
    cout << "* 도적으로 전직하였습니다." << endl;
	HP = 130;
	MP = 100;
	power = 18;
	defence = 15;
	accuracy = 90;
	speed = 20;
}


void Thief::attack() {
    cout << "* 수리검을 날린다" << endl;
}