#include "BankAccount.h"

int BankAccount::accountNumber_gen = 0;

BankAccount::BankAccount(): 
    accountNumber(accountNumber_gen++),
    name(),
    id(0),
    balance(50000) {}

BankAccount::BankAccount(string name, int id, double balance):
    accountNumber(accountNumber_gen++),
    name(name),
    id(id),
    balance(balance) {}

BankAccount::BankAccount(const BankAccount& other):
    accountNumber(accountNumber_gen++),
    name(other.name),
    id(other.id),
    balance(other.balance) {}

void BankAccount::input() {
    cout << "Enter name: ";
    cin >> name;
    cout << "Enter id: ";
    cin >> id;
    cout << "Enter balance: ";
    cin >> balance;
}

void BankAccount::print() {
    cout << "Account Number: " << accountNumber << endl;
    cout << "Name: " << name << endl;
    cout << "ID: " << id << endl;
    cout << "Balance: " << balance << endl;
}

void BankAccount::deposit(double amount) {
    balance += amount;
}

void BankAccount::withdraw(double amount) {
    if (balance - amount < 50000) {
        cout << "Insufficient balance." << endl;
        return;
    }
    balance -= amount;
    cout << "You withdrawed: " << amount << endl;
}

void BankAccount::checkBalance() {
    cout << "Account: " << accountNumber << endl;
    cout << "Current balance: " << balance << endl;
}