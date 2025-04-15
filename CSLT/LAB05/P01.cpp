#include <iostream>

using namespace std;

void swap1(int* a, int* b);
void swap2(int* &a, int* &b);

int main() {
    int* a, *b;
    a = new int(5);
    b = new int(6);
    cout << "a: " << a << endl;
    cout << "a: " << *a << endl;
    cout << "b: " << b << endl;
    cout << "b: " << *b << endl;
    swap1(a, b);
    cout << "----------------" << endl;
    cout << "a: " << a << endl;
    cout << "a: " << *a << endl;
    cout << "b: " << b << endl;
    cout << "b: " << *b << endl;
}

void swap1(int* a, int* b) { //change value, not address
    int* temp = a;
    a = b; // 
    b = temp;
}

void swap2(int* &a, int* &b) { // change address
    int* temp = a;
    a = b;
    b = temp;

}
