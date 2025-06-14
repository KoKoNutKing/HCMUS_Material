#include <iostream>

#include "Polynomial.h"

using namespace std;

Polynomial::Polynomial(int degree, Monomial* data) {
    m_degree = degree;
    if (m_data != nullptr) {
        delete[] m_data;
    }

    m_data = new Monomial[degree + 1];
    copy(data, data + degree + 1, m_data);

}

Polynomial::Polynomial(int degree, float* coef) {
    m_degree = degree;
    m_data = new Monomial[degree + 1];
    for (int i = 0; i <= degree; ++i) {
        m_data[i].setCoef(coef[i]);
        m_data[i].setExpo(i);
    }
}
Polynomial::Polynomial(int degree) {
    m_degree = degree;
    m_data = new Monomial[degree + 1];

}

Polynomial::Polynomial(Polynomial const& other): m_degree(other.m_degree) {
    m_data = new Monomial[m_degree + 1];
    copy(other.m_data, other.m_data + m_degree + 1, m_data);
}

Polynomial::~Polynomial() {
    delete[] m_data;
}

istream& operator>>(istream& is, Polynomial& p) {
    is >> p.m_degree;
    for (int i = 0; i < p.m_degree + 1; i++) {
        is >> p.m_data[i];
    }
    return is;
}

ostream& operator<<(ostream& os, const Polynomial& p) {
    for (int i = 0; i < p.m_degree + 1; i++) {
        //os << p.m_degree;
        os << " + " << p.m_data[i];
    }
    return os;
}

int Polynomial::getDegree() {
    return m_degree;
}

void Polynomial::setDegree(int new_degree) {
    m_degree = new_degree;
}

int Polynomial::getCoef(int d) {
    return m_data[d].getCoef();
}

void Polynomial::setCoef(int d, float coef) {
    m_data[d].setCoef(coef);
}

Polynomial Polynomial::operator+(Polynomial const& other) const {
    Polynomial result(max(m_degree, other.m_degree));
    int i=0;
    for (;i<(min(m_degree, other.m_degree) + 1);++i) {
        result.m_data[i] = m_data[i] + other.m_data[i];
    }

    for (; i<=m_degree; ++i) {
        result.m_data[i] = m_data[i];
    }

    for (; i<=other.m_degree; ++i) {
        result.m_data[i] = other.m_data[i];
    }

    return result;
}

Polynomial Polynomial::operator-(Polynomial const& other) const {
    Polynomial result(max(m_degree, other.m_degree));
    int i=0;
    for (;i<(min(m_degree, other.m_degree) + 1);++i) {
        result.m_data[i] = m_data[i] - other.m_data[i];
    }

    for (; i<=m_degree; ++i) {
        result.m_data[i] = m_data[i];
    }

    for (; i<=other.m_degree; ++i) {
        result.m_data[i] = other.m_data[i];
    }

    return result;
}

Polynomial Polynomial::operator*(Polynomial const& other) const {
    int result_degree = m_degree + other.m_degree;

    Polynomial result(result_degree);

    for (int i = 0; i <= m_degree; ++i) {
        for (int j = 0; j <= other.m_degree; ++j) {
            result.m_data[i + j] += m_data[i] * other.m_data[j];
            result.m_data[i + j].setExpo(i + j);
        }
    }

    return result;
}

Polynomial Polynomial::operator/(Polynomial const& other) const {
    if (m_degree < other.m_degree) {
        return Polynomial(0);
    }

    int result_degree = m_degree - other.m_degree;
    Polynomial result(result_degree);

    int remainder_degree = m_degree;
    Polynomial remainder(*this);


    for (int i = remainder_degree; i >= other.m_degree; --i) {
        if (remainder.m_data[i].getCoef() != 0) {
                // Tính hạng tử của thương
                Monomial term = remainder.m_data[i] / other.m_data[result_degree];
                result.m_data[i - result_degree] = term;

                // Trừ: remainder = remainder - term * divisor * x^(i - divisor_deg)
                for (int j = 0; j <= result_degree; ++j) {
                    remainder.m_data[i - result_degree + j] -= term * other.m_data[j];
                }
            }
    }

    return result;
}

Polynomial Polynomial::operator=(Polynomial const& other) {
    m_degree = other.m_degree;
    delete [] m_data;

    m_data = new Monomial[m_degree + 1];
    copy(other.m_data, other.m_data + m_degree + 1, m_data);

    return *this;
}

bool Polynomial::operator>(Polynomial const& other) const {
    return (m_data[m_degree + 1] > other.m_data[m_degree + 1]);
}


bool Polynomial::operator<(Polynomial const& other) const {
    return (m_data[m_degree + 1] < other.m_data[m_degree + 1]);
}

bool Polynomial::operator==(Polynomial const& other) const {
    if (m_degree != other.m_degree) {
        return false;
    }

    for (int i =0; i <= m_degree; ++i) {
        if (m_data[i] != other.m_data[i]) {
            return false;
        }
    }

    return true;
}

bool Polynomial::operator<=(Polynomial const& other) const {
    return (m_data[m_degree + 1] < other.m_data[m_degree + 1] || *this == other);
}

bool Polynomial::operator>=(Polynomial const& other) const {
    return (m_data[m_degree + 1] > other.m_data[m_degree + 1] || *this == other);
}

bool Polynomial::operator!=(Polynomial const& other) const {
    return !(*this == other);
}