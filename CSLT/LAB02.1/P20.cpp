#include <iostream>


using namespace std;

int main() {
    int n, re_n = 0;
    cin  >> n;

    while (n != 0) {
        re_n = re_n*10 + n % 10;
        n /= 10;
    }
    cout << re_n;
    return 0;
}
