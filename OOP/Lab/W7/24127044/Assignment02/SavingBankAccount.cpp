#include "SavingBankAccount.h"

#include <cmath>

SavingBankAccount::SavingBankAccount(): BankAccount(),
    interestRate(0.06), period(6), savingMonths(0) {
    
}

SavingBankAccount::SavingBankAccount(
    string name, int id, double balance, 
    double interestRate, int period, int savingMonths
): 
    BankAccount(name, id, balance),
    interestRate(interestRate), period(period), savingMonths(savingMonths) {
    
}

SavingBankAccount::SavingBankAccount(const SavingBankAccount &other): 
    BankAccount(other),
    interestRate(other.interestRate), period(other.period), savingMonths(other.savingMonths) {
    
}

void SavingBankAccount::input() {
    BankAccount::input();
    cout << "Interes Rate: ";
    cin >> interestRate;
    cout << "Period: ";
    cin >> period;
    cout << "Saving Months: ";
    cin >> savingMonths;
}

void SavingBankAccount::print() {
    BankAccount::print();
    cout << "Interes Rate: " << interestRate << endl;
    cout << "Period: " << period << endl;
    cout << "Saving Months: " << savingMonths << endl;
}

void SavingBankAccount::deposit(double amount) {
    if (savingMonths < period) {
        cout << "Can not deposit.";
        return;
    }
    BankAccount::deposit(amount);
}

void SavingBankAccount::withdraw(double amount) {
    if (savingMonths < period) {
        cout << "Try immediately withdraw (2%. interest)";
        return;
    }
    BankAccount::withdraw(amount);
}

void SavingBankAccount::withdrawImmediately() {
    balance = balance * 0.02;
    BankAccount::withdraw(balance);
}

double SavingBankAccount::getFinalBalance() {
    double finalBalance = balance * pow(1 + (interestRate * period / 12), savingMonths / period);
    return finalBalance;
}

void SavingBankAccount::checkInterest() {
    if (savingMonths >= period) {
        cout << "Interest: " << getFinalBalance() - balance << endl;
    } else {
        cout << "Not enough months to calculate interest.";
    }
}

void SavingBankAccount::checkBalance() {
    cout << "Account: " << accountNumber << endl;
    cout << "Current balance: " << getFinalBalance() << endl;
}