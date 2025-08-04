#include "MotoBike.h"
#include "Truck.h"

using namespace std;

int main() {
    MotoBike b1(10, 200);
    Truck t1(1000, 200);

    b1.run(100);
    cout << b1.getCurrentFuel() << endl;

    t1.run(100);
    cout << t1.getCurrentFuel() << endl;
}