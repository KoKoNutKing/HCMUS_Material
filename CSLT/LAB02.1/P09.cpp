#include <iostream>


using namespace std;

int main() {
    int h;
    cin >> h;
    for (int i = 1; i < h+1; ++i) {
        for (int j = 0; j < (h+1-i); ++j) {
            cout  << " ";
        }
        for (int k = 0; k < (2*i-1); ++k) {
            cout   << "*";

        }
        cout   << endl;

    }
}
