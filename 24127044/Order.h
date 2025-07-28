#pragma once

#include <iostream>
#include <string.h>
#include <vector>

#include "Drink.h"

using namespace std;

class Order {
    string customer;
    Drink *order;
    int num;

    public:
    Order();
    Order(const Order &o);
    ~Order();

    string getName();
    float price();

    void input();
    void ouput();

    friend class OrderList;
};