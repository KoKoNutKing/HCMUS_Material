#pragma once

#include <iostream>
#include <string.h>
#include <vector>

#include "Drink.h"
#include "Order.h"

using namespace std;

class OrderList {
    Order *lst;
    int num;

    public:
    OrderList();
    OrderList(const OrderList &o);

    float revenue();

    void input();
    void ouput();
    void printToFile(const char *file, string name);

    void sort();


};