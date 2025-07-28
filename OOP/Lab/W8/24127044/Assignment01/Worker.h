#pragma once
#include "Employee.h"

class Worker:public Employee {
    int items;
    int paid = 20000;
public:
    Worker();
    Worker(string name, Date hiredDate, string address, int items);
    Worker(const Worker &other);

    int salary() const;

    string getType() const override {return "Worker";}
    void input() override;
    void print() override;

};