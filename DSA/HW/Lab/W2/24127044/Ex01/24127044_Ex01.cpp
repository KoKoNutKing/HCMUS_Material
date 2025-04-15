#include <iostream>

#include "func.h"

using namespace std;

int main() {
    //a
    cout << fibo(3) << endl;

    //b
    cout << funcX(10) << endl;
    cout << funcY(10) << endl;

    //c
    cout << funcX2(9) << endl;

    //d 
    cout << funcC(10, 3) << endl;

    return 0;
}

//g++ main.cpp func.cpp -o main.exe
