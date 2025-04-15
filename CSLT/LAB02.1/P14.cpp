#include <iostream>


using namespace std;

int main() {
    int n, Fn, Fn1 = 1, Fn2 = 0;
    cin >> n;
    for (int i = 2; i < n+1; ++i) {
       Fn = Fn2 + Fn1;
       Fn2 = Fn1;
       Fn1 = Fn;
    }
    cout << Fn;
    return 0;
}
