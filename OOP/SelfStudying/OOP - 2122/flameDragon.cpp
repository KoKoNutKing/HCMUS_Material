#include "flameDragon.h"

flameDragon::flameDragon(): 
dragon("NoName", 0, myRand(5000, 15000), myRand(100, 1000), 15) 
{}

flameDragon::flameDragon(string name, int level): 
dragon(name, level, myRand(5000, 15000), myRand(100, 1000), 15) 
{}
