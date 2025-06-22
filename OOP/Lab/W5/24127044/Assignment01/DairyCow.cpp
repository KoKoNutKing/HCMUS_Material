#include "DairyCow.h"

#include <iostream>

using namespace std;

DairyCow::DairyCow(): Animal() {}
DairyCow::DairyCow(float weight, float age): Animal(weight, age) {}
DairyCow::DairyCow(Animal &g): Animal(g) {}

DairyCow::~DairyCow() {}

void DairyCow::ToString() {
    cout << "\nGoat ID: " << id << "\n";
    cout << "Weight: " << m_weight << "\n";
    cout << "Age: " << m_age << "\n";
}

DairyCow& DairyCow::operator=(const DairyCow &dg) {
    if (this != &dg) {
        Animal::operator=(dg);
    }
    return *this;
}