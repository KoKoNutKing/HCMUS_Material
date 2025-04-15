#include <iostream>

using namespace std;

struct Fraction {
    int numerator;
    int denominator;
};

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

void sumFraction(Fraction& f1, Fraction& f2, Fraction& sum) {
    sum.numerator = f1.numerator * f2.denominator + f2.numerator * f1.denominator;
    sum.denominator = f1.denominator * f2.denominator;
}

int main() {
    Fraction f1, f2, sum;
    inputFraction(f1);
    inputFraction(f2);
    sumFraction(f1, f2, sum);
    simplifyFraction(sum);
    cout << "sum: " << sum.numerator << "/" << sum.denominator << endl;
}