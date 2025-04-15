#include <iostream>
#include <cstdint>
#include <bitset>

using namespace std;

int main() {
    int x = 10;
    const int * ptr1;
    int const * ptr2;
    int * const ptr3 = &x;

    const int a = 5;
    int const b = 10;

    ptr2 = &x;
}