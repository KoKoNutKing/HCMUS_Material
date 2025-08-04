#include "Truck.h"

using namespace std;

Truck::Truck(): Vehicle() {
    litersPer100Km = 20;
    litersPer1000Kg = 1;
}

Truck::Truck(double goods, double fuel): Vehicle(20, goods, 1, fuel) {
}