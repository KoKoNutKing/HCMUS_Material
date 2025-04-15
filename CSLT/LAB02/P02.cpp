#include <iostream>
#include <sstream>

using namespace std;

int main () {
    float M, P, C, sum;
    cin >> M >> P >> C;
    sum = M + P + C;
    if ((sum >= 15) && (M > 4) && (P > 4) && (C > 4)) {
        cout << "passed ";
        if ((M > 5) && (P > 5) && (C > 5)) {
            cout << "equally";
        }
        else {
            cout << "unequally";
        }
    } 
    else {
        cout << "fails";
    }


    return 0;
}