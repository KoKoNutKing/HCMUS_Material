#pragma once 
#include "Animal.h"

class DairyCow: public Animal{
    public:
    DairyCow();
    DairyCow(float weight, float age);
    DairyCow(Animal &g);
    ~DairyCow();

    void ToString();

    DairyCow& operator=(const DairyCow &dg);

};