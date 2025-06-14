#include "Student.h"
#include <cstring>

using namespace std;

Student::Student() {
    name = new char[1];
    name[0] = '\0';
    math = 0;
    lit = 0;
}

Student::Student(char *name, float math, float lit) {
    name = new char[strlen(name) + 1];
    strcpy(this->name, name);
    math = math;
    lit = lit;
}

Student::Student(const Student &s) {
    name = new char[strlen(s.name) + 1];
    strcpy(name, s.name);
    math = s.math;
    lit = s.lit;
}

Student::~Student() {
    delete []name;
}
