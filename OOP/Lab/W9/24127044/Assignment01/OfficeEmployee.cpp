#include "OfficeEmployee.h"

OfficeEmployee::OfficeEmployee() : Employee() {
    days = 0;
}

OfficeEmployee::OfficeEmployee(
    string name, Date hiredDate, string address, int days) :
Employee(name, hiredDate, address) {
    this->days = days;
}

OfficeEmployee::OfficeEmployee(const OfficeEmployee &other) :
Employee(other) {
    this->days = other.days;
}

int OfficeEmployee::salary() const {
    return paid * days;
}

void OfficeEmployee::input() {
    Employee::input();
    cout << "Enter the number of days: ";
    cin >> days;
}

void OfficeEmployee::print() {
    Employee::print();
    cout << "Number of days: " << days << endl;
    cout << "Salary: " << salary() << " VND" << endl;

}