#include <iostream>


using namespace std;

int main() {
    int poA, poB, y = 0;
    float growthRateA, growthRateB;
    cin >> poA >> poB;
    cin >> growthRateA >> growthRateB;


    while (poA < poB) {
        poA *= (100+growthRateA)*0.01;
        poB *= (100+growthRateB)*0.01;
        ++y;
    }
    cout << y;
}
