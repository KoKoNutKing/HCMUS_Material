#pragma once
#include <iostream>
#include <vector>
#include <string>

#include "dragon.h"

using namespace std;

class game {
    vector<dragon*> dragons;

public:
    game();
    void input();
    void ouput();
    int cal_total_dmg();
};