#pragma once

#include <iostream>

#include "Monomial.h"

class Polynomial {
    int m_degree;
    Monomial* m_data;

    public:
    Polynomial(int degree, Monomial* data);
    Polynomial(int degree, float* coef);
    Polynomial(int degree = 0);
    Polynomial(Polynomial const& other);
    ~Polynomial();

    friend istream& operator>>(istream& is, Polynomial& p);
    friend ostream& operator<<(ostream& os, const Polynomial& p);

    int getDegree();
    void setDegree(int new_degree);

    int getCoef(int d);
    void setCoef(int d, float coef);

    Polynomial operator+(Polynomial const& other) const;
    Polynomial operator-(Polynomial const& other) const;
    Polynomial operator*(Polynomial const& other) const;
    Polynomial operator/(Polynomial const& other) const;
    Polynomial operator=(Polynomial const& other);
    
    bool operator>(Polynomial const& other) const;
    bool operator<(Polynomial const& other) const;
    bool operator==(Polynomial const& other) const;
    bool operator>=(Polynomial const& other) const;
    bool operator<=(Polynomial const& other) const;
    bool operator!=(Polynomial const& other) const;


};