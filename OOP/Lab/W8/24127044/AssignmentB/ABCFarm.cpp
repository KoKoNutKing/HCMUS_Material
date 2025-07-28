#include "ABCFarm.h"

#include <iostream>

using namespace std;

void ABCFarm::Input() {
    float w, a;
    cout << "input weight and age (format:[w] [a]): ";
    cin >> w >> a;
    this->animals.push_back(new Animal(w, a));
}

void ABCFarm::Output() {
    for (auto animal : this->animals) {
        animal->ToString();
    }
}

void ABCFarm::OutputByAge(int min, int max) {
    for (auto animal : this->animals) {
        if (animal->getAge() <= max && animal->getAge() >= min) {
        animal->ToString();
        }
    }
}