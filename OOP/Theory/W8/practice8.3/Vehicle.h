#pragma once

#include <iostream>

using namespace std;

class Vehicle {
protected:
    double litersPer100Km;
    double goods;
    double litersPer1000Kg;
    double fuel;

public:
    Vehicle();
    Vehicle(double litersPer100Km, double goods, double litersPer1000Kg, double fuel);
    Vehicle(const Vehicle& other);

    void addGoods(double goods);
    void removeGoods(double goods);
    void addFuel(double fuel);
    void run(double distance);
    double getCurrentFuel();

};