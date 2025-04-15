#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int sec, min, hour;
    cin >> sec;
    min = sec/60;
    sec = sec%60;
    hour = min/60;
    min = min%60;
    cout << setw(2) << setfill('0') << hour << ":"
         << setw(2) << setfill('0') << min << ":"
         << setw(2) << setfill('0') << sec << endl;
}
