#include <iostream>
#include <cmath>

using namespace std;

void dumpFloat(float *p) {
    unsigned int bits = *(unsigned int *)p; // chuyển con trỏ float thành trỏ int32 xong dereference

    cout << "Sign: ";
    for (int i = 31; i >= 0; --i) { // read that int32
        cout << ((bits >> i) & 1);
        if (i == 31) cout << "\nExponent: "; 
        else if (i == 23) cout << "\nSignificand: ";
    }
    cout << endl;
}

void forceFloat(float *p, char *c) {
    unsigned int num = 0;
    for (int i = 0; i < 32; ++i) {
        if (c[i] != '1') {
            num = num * 2;
        } else {
            num = num * 2 + (c[i] - '0');
        }
    }
    *p = *(float*)(&num);
    cout << *p << endl;
}

void Int(unsigned int *i, float *f) {
    *i = *(unsigned int*)(f);
}

void Float(unsigned int *i, float *f) {
    *f = *(float*)(i);
}

int main() {
    cout << "Bai 1: ";
    float f = -3.125;
    dumpFloat(&f);
    cout << endl;


    cout << "Bai 2: ";
    char *c = (char *)"11000000010000000000000000000";
    forceFloat(&f, c);
    cout << endl;


    cout << "Bai 3: ";
    cout << "Bieu dien bit cua 1.3e20: \n";
    f = 1.3e20;
    dumpFloat(&f);
    
    cout << "\nFloat nho nhat: ";
    c = (char *)"00000000000000000000000000000001";
    cout << "\nBits: " << c << '\n';
    forceFloat(&f, c);

    cout << "\nSo vo cung: ";
    float inf = 0;
    c = (char *)"01111111100000000000000000000000";
    cout << "\nBits: " << c << '\n';
    forceFloat(&inf, c);

    cout << "\nLoi: "; //exponet có 8 bit 1 mà significand vẫn có bit != 0
    c = (char *)"01111111100000000000000000100000";
    cout << "\nBits: " << c << '\n';
    forceFloat(&f, c);

    cout << "\nVi du: \n";
    cout << "1.f - inf = " << 1.f - inf << '\n';
    cout << "inf - inf = " << inf - inf << '\n';
    cout << "2.f / 0 = " << 2.f / 0.f << '\n';
    cout << "0 / 0 = " << 0.f / 0.f << '\n';
    cout << "inf / inf = " << inf / inf << '\n';
    cout << "sqrt(-2.f) = " << sqrt(-2.f) << '\n';

    cout << "Bai 4: \n";
    float fa = 1e30, fb = -1e30, fc = 1.0;

    cout << (fa + fb) + fc << "!=" << fa + (fb + fc) << endl;

    int i;
    f = 1.5;

    i = (int)(3.14159 * f);
    f = f + (float)i;

    if (i == (int)((float)i)) printf("6: true\n");
    if (i == (int)((double)i)) printf("7: true\n");
    if (f == (float)((int)f)) printf("8: true\n");
    if (f == (double)((int)f)) printf("9: true\n");

    return 0;
    
}