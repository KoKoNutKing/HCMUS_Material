#include <iostream>
#include "func.h"

//a
int fibo(int n) {
    if (n == 1 || n == 0) {
        return 1;
    } else {
        return fibo(n - 1) + fibo(n - 2);
    }
}

//b
int funcX(int n) {
    if (n == 0) {
        return 1;
    } else {
        return funcX(n - 1) * funcY(n - 1);
    }
}

int funcY(int n) {
    if (n == 0) {
        return 0;
    } else {
        return 3 * funcX(n - 1) + 2 * funcY(n - 1);
    }
}

//c
int funcX2(int n) {
    if (n == 0) { 
        return 1;
    }

    int ans = 0;
    for (int i = 0; i < n; i++) {
        ans += (n - i) * (n - i) * funcX2(i);
    }
    return ans;
}

//d

int funcC(int n, int k) {
    if (n == k || k == 0) {
        return 1;
    }

    return funcC(n - 1, k) + funcC(n - 1, k - 1);
}