#include <iostream>

using namespace std;

int main() {
    float speed_over;
    float fine = 0.0;

    // Input the speed over the limit
    cin >> speed_over;

    // Determine the fine based on the speed over the limit
    if (speed_over > 35) {
        fine = 304.82;
    } else if (speed_over > 20) {
        fine = 223.53;
    } else if (speed_over > 10) {
        fine = 101.61;
    } else if (speed_over > 5) {
        fine = 28.45;
    }

    // Print the fine
    if (fine > 0) {
        cout << "The fine is $" << fine << endl;
    } else {
        cout << "No fine" << endl;
    }

    return 0;
}
