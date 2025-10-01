#include "Order.h"

#include <fstream>

Order::Order() {
    int num = 0;
    order = new Drink[0];
}

Order::Order(const Order &o) {
    delete [] order;
    customer = o.customer;
    num = o.num;
    order = new Drink[num];
    for (int i = 0; i < num; ++i) {
        order[i] = o.order[i];
    }
}

Order::~Order() {
    delete [] order;
}

float Order::price() {
    float p = 0;
    for (int i = 0; i < num; ++i) {
        p += order[i].price();
    }

    return p;
}

void Order::input() {
    cout << "Name: ";
    cin >> customer;
    int num_o;
    cout << "Number of Drink: ";
    cin >> num_o;
    num = num_o;
    order = new Drink[num];

    for (int i = 0; i < num_o; ++i) {
        order[i].input();
    }
}

void Order::ouput() {
    cout << "Name: " << customer << "\n";
    cout << "Number of Drink: " << num << "\n";
    for (int i = 0; i < num; ++i) {
        order[i].ouput();
    }
    cout << "Total Price: " << price() << "000 VND" << "\n";
}

