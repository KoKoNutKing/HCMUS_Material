#include <iostream>

#include "Drink.h"
#include "Order.h"
#include "OrderList.h"

using namespace std;

int main() {
    OrderList ol1;
    ol1.input();
    ol1.ouput();
    cout << ol1.revenue();
    ol1.printToFile("output.txt", "AA");

}