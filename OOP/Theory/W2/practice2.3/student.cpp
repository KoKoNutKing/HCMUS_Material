#include "Student.h"

int main() {
    Student s;

    s.input();
    s.output();

    cout << "GPA: " << s.calculateGPA() << endl;
    cout << "Grade: " << s.grade() << endl;

    return 0;
}
