#pragma once

#include "Animal.h"
#include "DairyCow.h"
#include "Goat.h"

#include <vector>

using namespace std;

class ABCFarm{
private:
    vector<Animal*> animals;
public:
    void Input();
    void Output();
    void OutputByAge(int min, int max);
};