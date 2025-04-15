#include <iostream>

using namespace std;

int sum1(int* a, int* b);
int* sum2(int* a, int* b);

int main() {
    int* a, *b;
    a = new int(5);
    b = new int(6);
    cout << "Sum1: " << sum1(a, b) << endl;
    cout << "Sum2: " << sum2(a, b) << endl;
    cout << "*Sum2: " << *sum2(a, b) << endl;

    return 0;
}

int sum1(int* a, int* b) {
    return *a + *b;
}


int* sum2(int* a, int* b) {
    int* temp = new int(*a + *b);
    return temp;
}
