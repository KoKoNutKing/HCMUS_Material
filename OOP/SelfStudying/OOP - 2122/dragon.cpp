#include "dragon.h"

dragon::dragon(): 
    name("NoName"), 
    level(0), 
    health(myRand(1000,15000)),
    base_damage(myRand(100,1200)),
    scale_damage(1)
{}

dragon::dragon(string name, int level, int health, int base_damage, int scale_damage): 
    name(name), 
    level(level), 
    health(health),
    base_damage(base_damage),
    scale_damage(scale_damage)
{}

dragon::dragon(const dragon &other): 
    name(other.name), 
    level(other.level), 
    health(other.health),
    base_damage(other.base_damage),
    scale_damage(other.scale_damage)
{}

istream& operator>>(istream &is, dragon &d) {
    cout << "Name/ level ";
    return is >> d.name >> d.level;
}

ostream& operator<<(ostream &os, const dragon &d) {
    os << "Name: " << d.name << endl;
    os << "Level: " << d.level << endl;
    os << "Health: " << d.health << endl;
    os << "Base damage: " << d.base_damage << endl;
    return os;
}

int dragon::getDamage() const {
    return base_damage * scale_damage;
}