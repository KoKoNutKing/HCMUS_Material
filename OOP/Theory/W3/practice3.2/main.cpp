#include "Student.h"
#include <iostream>

int main() {
    Student s1((char*)"Quoc Hoc", 9.0f, 8.5f);

    Student s2(s1);

    Student s3;
    cout << "HELlO";
    return 0;
}
