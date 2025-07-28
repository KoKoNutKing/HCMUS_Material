#pragma once

#include <iostream>
#include <vector>

#include "Employee.h"
#include "Worker.h"
#include "OfficeEmployee.h"

using namespace std;

class Company {
    vector<Employee*> list;


public:
    Company();
    Company(vector<Employee*> list);
    Company(const Company& other);
    ~Company();

    void input();
    void print();
};