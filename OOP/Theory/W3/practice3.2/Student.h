#pragma once

#include <iostream>

using namespace std;

class Student {
    char* name;
    float math, lit;

    public:
    Student();
    Student(char *name, float math = 0, float lit = 0);
    Student(const Student &s);

    ~Student();
};