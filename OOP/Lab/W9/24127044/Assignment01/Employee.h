#pragma once

#include <iostream>
#include <string>

#include "Date.h"

using namespace std;

class Employee {
    static int ID_gen;
    int ID;
    string name;
    Date hiredDate;
    string address;

public:
    Employee();
    Employee(string name, Date hiredDate, string address);
    Employee(const Employee &e);
    virtual ~Employee();

    virtual string getType() const {return "Employee";}
    virtual void input();
    virtual void print();

};