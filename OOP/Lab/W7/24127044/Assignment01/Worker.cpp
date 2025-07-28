#include "Worker.h"

Worker::Worker() : Employee() {
    items = 0;
}

Worker::Worker(string name, Date hiredDate, string address, int items) :
Employee(name, hiredDate, address) {
    this->items = items;
}

Worker::Worker(const Worker &other) :
Employee(other) {
    this->items = other.items;
}

int Worker::salary() const {
    return paid * items;
}

void Worker::input() {
    Employee::input();
    cout << "Enter the number of items: ";
    cin >> items;
}

void Worker::print() {
    Employee::print();
    cout << "Number of items: " << items << endl;
    cout << "Salary: " << salary() << " VND" << endl;

}