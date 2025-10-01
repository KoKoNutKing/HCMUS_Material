#pragma once

class Animal {
protected:
    int speed = 0;
public:
    virtual ~Animal() = default;
    bool compare(const Animal &other) const;
    friend Animal* race(Animal *a, Animal *b);
};