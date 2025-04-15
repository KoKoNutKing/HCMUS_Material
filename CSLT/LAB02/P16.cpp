#include <iostream>

using namespace std;

int main() {
    int accNum;
    char accType;
    double minBalance, curBalance; 

    cout << "Enter account number: ";
    cin >> accNum;
    cout << "Enter account type (s for savings, c for checking): ";
    cin >> accType;
    cout << "Enter minimum balance: ";
    cin >> minBalance;
    cout << "Enter current balance: ";
    cin >> curBalance;

    if  (accType == 's') {
        if  (curBalance <= minBalance) {
            cout << "charge $10" << endl;
            curBalance -= 10;
        }
        else {
            cout << "Recived 4%" << endl;
            curBalance *= 1.04;
        }

    }
    else {
        if (curBalance <= minBalance) {
            cout << "charge $25" << endl;
            curBalance -= 25;
        }
        else if (curBalance - minBalance <= 5000) {
            cout << "Recived 3%" << endl;
            curBalance *= 1.03;
        }
        else {
            cout << "Recived 5%" << endl;
            curBalance *= 1.05;
        }
    cout << "current balance is: " << curBalance << endl;
    }
    return 0;
}
