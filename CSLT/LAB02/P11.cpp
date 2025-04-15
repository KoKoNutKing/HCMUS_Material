#include <iostream>

using namespace std;

int main() {
    int old_reading, new_reading, usage;
    long total_amount = 0;

    // Input old and new readings
    cin >> old_reading >> new_reading;

    usage = new_reading - old_reading;

    // Calculate total amount based on usage
    if (usage <= 100) {
        total_amount = usage * 1000;
    } else if (usage <= 150) {
        total_amount = 100 * 1000 + (usage - 100) * 1200;
    } else if (usage <= 200) {
        total_amount = 100 * 1000 + 50 * 1200 + (usage - 150) * 2000;
    } else {
        total_amount = 100 * 1000 + 50 * 1200 + 50 * 2000 + (usage - 200) * 2500;
    }

    // Print old reading, new reading, and total amount
    cout << "Old reading: " << old_reading << endl;
    cout << "New reading: " << new_reading << endl;
    cout << "Total amount due: " << total_amount << " VND" << endl;

    return 0;
}
