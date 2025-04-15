#include <iostream>

using namespace std;

struct Fraction {
    int numerator;
    int denominator;
};

double FractionValue(Fraction& fration) {
    return (double)fration.numerator / fration.denominator;
}

void inputFraction(Fraction& fraction) {
    cout << "enter: ";
    cin >> fraction.numerator >> fraction.denominator;
}

int findLCD(int n, int m) {
    while (n % m != 0) {
        n = n % m;
        swap(n, m);
    }
    return m;
}

void simplifyFraction(Fraction& fraction) {
    int n = findLCD(fraction.numerator, fraction.denominator);
    fraction.numerator /= n;
    fraction.denominator /= n;
}


int main() {
    Fraction fracList[100];
    int n;
    cin >> n;
    Fraction MIN;
    inputFraction(MIN);
    for (int i = 1; i < n; ++i) {
        inputFraction(fracList[i]);
        if (FractionValue(fracList[i]) < FractionValue(MIN)) {
            MIN = fracList[i];
        }
    }
    simplifyFraction(MIN);
    cout << "minimum fraction: " << MIN.numerator << "/" << MIN.denominator << endl;

    return 0;
}