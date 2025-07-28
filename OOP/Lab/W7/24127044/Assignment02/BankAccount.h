#pragma once

#include <iostream> 

using namespace std;

class BankAccount {
protected:
    static int accountNumber_gen;
    int accountNumber;
    string name;
    int id;
    double balance;

public:
    BankAccount();
    BankAccount(string name, int id, double balance);
    BankAccount(const BankAccount &b);

    virtual void input();
    virtual void print();
    virtual void deposit(double);
    virtual void withdraw(double);
    virtual void checkBalance();
};