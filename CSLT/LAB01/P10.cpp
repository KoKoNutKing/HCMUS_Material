#include <iostream>

using namespace std;

int main() {
    int num, temp = 0;
    cin >> num;
    temp += num%10;
    num = num/10;
    temp = temp*10+num%10;
    cout << temp;
}