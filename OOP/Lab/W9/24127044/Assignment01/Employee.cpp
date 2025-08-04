#include "Employee.h"

int Employee::ID_gen = 0;
Employee::Employee() {
    ID = ID_gen++;
    name = "";
    hiredDate = Date();
    address = "";
}

Employee::Employee(string name, Date hiredDate, string address) {
    ID = ID_gen++;
    this->name = name;
    this->hiredDate = hiredDate;
    this->address = address;
}

Employee::Employee(const Employee &e) {
    ID = ID_gen++;
    this->name = e.name;
    this->hiredDate = e.hiredDate;
    this->address = e.address;
}

Employee::~Employee() {}

void Employee::input() {
    cout << "Enter " << getType() << " Name: ";
    cin >> name;
    cout << "Enter Hired Date (DD/MM/YYYY): ";
    cin >> hiredDate;
    cout << "Enter Address: ";
    cin >> address;
}

void Employee::print() {
    cout << "ID: " << ID << "\n";
    cout << "Employee Name: " << name << "\n";
    cout << "Hired Date (DD/MM/YYYY): " << hiredDate << "\n";
    cout << "Address: " << address << "\n";
}