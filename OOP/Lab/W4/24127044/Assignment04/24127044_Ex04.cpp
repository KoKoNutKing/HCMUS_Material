#include "Time.h"

int main() {
    Time t1(1, 30, 45);   // 1 hour 30 minutes 45 seconds
    Time t2(0, 45, 30);   // 45 minutes 30 seconds

    // Display using << overload
    cout << "t1 = " << t1 << endl;
    cout << "t2 = " << t2 << endl;

    // Comparison operators
    cout << boolalpha;  // print true/false instead of 1/0
    cout << "t1 < t2: " << (t1 < t2) << endl;
    cout << "t1 > t2: " << (t1 > t2) << endl;
    cout << "t1 == t2: " << (t1 == t2) << endl;
    cout << "t1 != t2: " << (t1 != t2) << endl;
    cout << "t1 >= t2: " << (t1 >= t2) << endl;
    cout << "t1 <= t2: " << (t1 <= t2) << endl;

    // Arithmetic operators
    Time t3 = t1 + 30;  // Add 30 seconds
    cout << "t3 = t1 + 30 seconds = " << t3 << endl;

    t1 += 90;  // Add 90 seconds to t1
    cout << "t1 after += 90 seconds: " << t1 << endl;

    // Prefix increment
    ++t1;
    cout << "t1 after prefix ++: " << t1 << endl;

    // Postfix increment
    Time t4 = t1++;
    cout << "t4 (copy before t1++): " << t4 << endl;
    cout << "t1 after postfix ++: " << t1 << endl;

    // Input operator >>
    Time t5;
    cout << "\nEnter time (h m s): ";
    cin >> t5;
    cout << "You entered: " << t5 << endl;

    // Show getHMS()
    cout << "Breakdown of t5 (h:m:s): ";
    t5.getHMS();
    cout << endl;

    return 0;
}
