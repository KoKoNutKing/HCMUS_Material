#pragma once

#include <iostream>
#include <string>
#include <random>

using namespace std;

class dragon {
protected:
    string name;
    int level;
    int health;
    int base_damage;
    int scale_damage;

    static int myRand(int min, int max) {
        static random_device rd;
        static mt19937 gen(rd());

        uniform_int_distribution<int> dist(min, max);
        return dist(gen);
    }

public:
    dragon();
    dragon(string name, int level, int health, int base_damage, int scale_damage);
    dragon(const dragon &other);

    int getDamage() const;


    friend istream &operator>>(istream &is, dragon &d);
    friend ostream &operator<<(ostream &os, const dragon &d);
};