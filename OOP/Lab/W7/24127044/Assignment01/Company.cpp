#include "Company.h"

Company::Company() {
}

Company::Company(vector<Employee*> o_list) {
    for (auto& emp : o_list) {
        list.push_back(emp);
    }
}

Company::Company(const Company& other):Company(other.list) {}

Company::~Company() {
    for (auto& emp : list) {
        delete emp;
    }
}

void Company::input() {
    int w_num, o_num;
    cout << "Number of Woker: ";
    cin >> w_num;
    cout << "Number of Office Employee: ";
    cin >> o_num;
    for (int i = 0; i < w_num; i++) {
        Worker* w = new Worker();
        w->input();
        list.push_back(w);
    }
    for (int i = 0; i < o_num; i++) {
        OfficeEmployee* o = new OfficeEmployee();
        o->input();
        list.push_back(o);
    }
}

void Company::print() {
    for (auto &e : list) {
        cout << e->getType() << "\n";
        e->print();
        cout << endl;
    }
}