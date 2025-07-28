#include <iostream>

#include "BankAccount.h"
#include "SavingBankAccount.h"

using namespace std;

int main() {
    BankAccount account0("Hello", 79, 1000000);
    account0.withdraw(10000);
    account0.print();

    SavingBankAccount account1;

    account1.input();
    account1.print();

    account1.deposit(10000);

    account1.checkBalance();
    account1.checkInterest();
}