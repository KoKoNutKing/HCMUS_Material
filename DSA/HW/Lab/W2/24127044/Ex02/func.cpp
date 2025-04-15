#include <iostream>
#include "func.h"

using namespace std;


//a
void toBinary(int x) {
    if (x == 0) {
        cout << x % 2; //in binary, 011 = 11.
        return;
    }
    toBinary(x / 2);
    cout << x % 2;
}

//b
int sumOfDigits(int x) {
    if (x == 0) {
        return 0;
    }
    return x % 10 + sumOfDigits(x / 10);
}