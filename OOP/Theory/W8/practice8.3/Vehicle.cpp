#include "Vehicle.h"

Vehicle::Vehicle():
    litersPer1000Kg(0), goods(0), 
    litersPer100Km(0), fuel(0) 
{}

Vehicle::Vehicle(double litersPer100Km, double goods, double litersPer1000Kg, double fuel):
    litersPer100Km(litersPer100Km),
    goods(goods),
    litersPer1000Kg(litersPer1000Kg),
    fuel(fuel)
{}

Vehicle::Vehicle(const Vehicle& other): 
    litersPer100Km(other.litersPer100Km),
    goods(other.goods),
    litersPer1000Kg(other.litersPer1000Kg),
    fuel(other.fuel)
{}

void Vehicle::addGoods(double goods) {
    this->goods += goods;
}

void Vehicle::removeGoods(double goods) {
    if (goods > this->goods) {
        throw std::invalid_argument("You can't remove more goods than you have.");
    }
    this->goods-=goods;
}

void Vehicle::addFuel(double fuel) {
    this->fuel += fuel;
}

void Vehicle::run(double distance) {
    double fuelConsumption = 
        distance * (litersPer100Km + litersPer1000Kg / 1000 * goods) / 100;
    if (fuelConsumption > fuel) {
        fuel = 0;
        return;
    }
    fuel -= fuelConsumption;

}

double Vehicle::getCurrentFuel() {
    return fuel;
}