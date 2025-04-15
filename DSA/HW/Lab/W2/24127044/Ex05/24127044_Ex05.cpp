#include <iostream>
#include "func.h"

using namespace std;

//the input and oput base on the problem in cses set (out put will be the move (1 3 means move from 1 to 3))
//https://cses.fi/problemset/task/2165

int main() {
    int n;
    cin >> n;
    cout << (1 << n) - 1 << endl; //number of move
    hanoi(n, '1', '2', '3');
}