#include <iostream>

#include "student.h"

using namespace std;

Student::Student (string name, float literature, float math) {
    name = name;
    literature = literature;
    math = math;
}

void Student::input() {
    cin >> name >> literature >> math;
}

void Student::output() {
    cout << name << "\nLit: " << literature << "\nMath: " << math << "\n";

}

string Student::getName() {
    return name;
}

void Student::setName(string name) {
    name = name;
}
    
float Student::getLit() {
    return literature;
}
void Student::setLit(float lit) {
    literature = lit;
}
    
float Student::getMath() {
    return math;
}

void Student::setMath(float math) {
    math = math;
}

float Student::calculateGPA() {
    return (literature + math) / 2;
}

char Student::grade() {
    float GPA = calculateGPA();
    if (GPA >= 9) {
        return 'A';
    } else if (GPA >= 7) {
        return 'B';
    } else if (GPA >= 5) {
        return 'C';
    } else {
        return 'D';
    }
}