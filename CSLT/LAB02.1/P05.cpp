#include <iostream>

using namespace std;

int main() {
    int n, prime = 0;
    cin >> n;
    for (int num = n; num > 1; num--) {
        for (int i = 2; i * i <= num; i++) {
            if (num%i == 0) {
                prime = 0;
                break;
            }
            else {
                prime = 1;
            }
        }
        if  (prime == 1) {
            cout << num << endl;
            return 0;
        }
    }
    cout << "No solution";
    return 0;
}
