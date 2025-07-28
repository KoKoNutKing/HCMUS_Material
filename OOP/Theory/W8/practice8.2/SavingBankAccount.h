#pragma once

#include "BankAccount.h"

using namespace std;

class SavingBankAccount: public BankAccount {
    double interestRate;
    int period;
    int savingMonths;

public:
    SavingBankAccount();
    SavingBankAccount(
        string name, int id, double balance, double interestRate, int period, int savingMonths);
    SavingBankAccount(const SavingBankAccount &);

    void input();
    void print();
    void deposit(double amount);
    void withdraw(double amount);
    void withdrawImmediately();
    double getFinalBalance();
    void checkBalance();
    void checkInterest();



};