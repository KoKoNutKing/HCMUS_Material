#include <iostream>

using namespace std;

int main() {
    int x;
    cin >> x;
    if (x <= 9) {
        cout << x << endl;
    }
    else {
        cout << static_cast<char>('A' + x - 10);
    }
    return 0;
}
