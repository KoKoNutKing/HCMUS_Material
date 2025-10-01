#include "Drink.h"

Drink::Drink() {
    name = "";
    size = 0;
    takeaway = 0;
}

Drink::Drink(string name, int size, bool ta) {
    name = name;
    size = size;
    takeaway = ta;
}

Drink::Drink(const Drink &d) {
    name = d.name;
    size = d.size;
    takeaway = d.takeaway;
}

float Drink::price() {
    float p = 0;
    if (size == 0) {
        p = 39;
    } else if (size == 1) {
        p = 49;
    } else {
        p = 59;
    }
    p += takeaway * 5;

    return p;
}

void Drink::input() {
    cout << "Drink name: ";
    cin >> name;
    cout << "Size (0, 1, 2): ";
    cin >> size;
    cout << "Takeaway (1, 0): ";
    cin >> takeaway;
}

void Drink::ouput() {
    cout << "Drink name: " << name << "\n";
    cout << "Size (0, 1, 2): " << size<< "\n";
    cout << "Takeaway (1, 0): " << takeaway << "\n";
}

