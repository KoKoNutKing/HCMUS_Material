#pragma once 

#include <iostream>
#include <string>

using namespace std;

class Student {
    string name;
    float literature;
    float math;

    public:
    Student (string name = " ", float literature = 0, float math = 0);
    void input();
    void output();

    string getName();
    void setName(string name);
    
    float getLit();
    void setLit(float lit);
    
    float getMath();
    void setMath(float math);

    float calculateGPA();

    char grade();
};