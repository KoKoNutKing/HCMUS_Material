#include "seaDragon.h"

seaDragon::seaDragon(): 
dragon("NoName", 0, myRand(1000, 10000), myRand(200, 1200), 10) 
{}

seaDragon::seaDragon(string name, int level): 
dragon(name, level, myRand(1000, 10000), myRand(200, 1200), 10) 
{}