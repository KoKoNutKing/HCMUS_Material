#pragma once
#include "Employee.h"

class OfficeEmployee:public Employee {
    int days;
    int paid = 300000;
public:
    OfficeEmployee();
    OfficeEmployee(string name, Date hiredDate, string address, int days);
    OfficeEmployee(const OfficeEmployee &other);

    int salary() const;
    
    string getType() const override {return "Office Employee";}
    void input() override;
    void print() override;

};