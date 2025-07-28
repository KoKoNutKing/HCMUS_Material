#pragma once 

class Animal {
    protected:
    int id;
    float m_weight, m_age;

    static int ID;

    public:
    Animal();
    Animal(float weight, float age);
    Animal(Animal &g);

    float getWeight();
    float getAge();
    void setWeight(int w);
    void setAge(int a);

    virtual void ToString();

    Animal& operator=(const Animal &a);

    void checkPos();
};