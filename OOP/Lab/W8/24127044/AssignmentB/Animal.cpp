#include "Animal.h"

#include <iostream>

using namespace std;

int Animal::ID = 0;

Animal::Animal() {
    id = ID++;
    m_weight = 0;
    m_age = 0;
}

Animal::Animal(float weight, float age):
    id(ID++),
    m_weight(weight),
    m_age(age) 
{
    checkPos();
}

Animal::Animal(Animal &g): id(ID++), m_weight(g.m_weight), m_age(g.m_age) {}

float Animal::getWeight() {
    return m_weight;
}

float Animal::getAge() {
    return m_age;
}

void Animal::setWeight(int w) {
    m_weight = w;
}

void Animal::setAge(int a) {
    m_age = a;
}

void Animal::ToString() {
    cout << "Animal ID: " << id << "\n";
    cout << "Weight: " << m_weight << "\n";
    cout << "Age: " << m_age << "\n";
}

Animal& Animal::operator=(const Animal &a) {
    if (this != &a) {
        m_weight = a.m_weight;
        m_age = a.m_age;
    }

    return *this;
}

void Animal::checkPos() {
    if (m_weight < 0 || m_age < 0) {
        throw std::invalid_argument("Weight and age must be non-negative");
    }
}