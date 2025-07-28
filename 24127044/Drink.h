#pragma once

#include <iostream>
#include <cstring>

using namespace std;

class Drink {
    string name;
    int size; //0 == S;
    bool takeaway;

    public:
    Drink();
    Drink(string name, int size, bool ta);
    Drink(const Drink &d);

    float price();

    void input();
    void ouput();

    friend class Order;
    friend class OrderList;

};