#include <iostream>

using namespace std;

int main() {
    int tenDo, fiveDo, twoDo, oneDo;
    int bottles;
    int price, inpMoney;
    int returnMoney;
    cin >> bottles >> price >> inpMoney;
    returnMoney = inpMoney - bottles*price;

    tenDo = returnMoney/10;
    returnMoney = returnMoney%10;
    fiveDo = returnMoney/5;
    returnMoney = returnMoney%5;
    twoDo = returnMoney/2;
    oneDo = returnMoney%2;
    cout <<  tenDo << " of 10-dollar bills, " << fiveDo << " 5-dollar bills, " << twoDo << " 2-dollar bills, and " << oneDo << " 1-dollar bills";

    return 0;
}