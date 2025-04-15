#include <iostream>

using namespace std;

int main() {
    int money, tenDo, fiveDo, twoDo, oneDo;
    cin >> money; 
    tenDo = money/10;
    money = money%10;
    fiveDo = money/5;
    money = money%5;
    twoDo = money/2;
    oneDo = money%2;
    cout <<  tenDo << " of 10-dollar bills, " << fiveDo << " 5-dollar bills, " << twoDo << " 2-dollar bills, and " << oneDo << " 1-dollar bills";
    return 0;
}