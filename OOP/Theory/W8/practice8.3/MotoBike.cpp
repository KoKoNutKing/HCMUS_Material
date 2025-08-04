#include "MotoBike.h"

using namespace std;

MotoBike::MotoBike(): Vehicle() {
    litersPer100Km = 2;
    litersPer1000Kg = 10;
}

MotoBike::MotoBike(double goods, double fuel): Vehicle(2, goods, 10, fuel) {
}