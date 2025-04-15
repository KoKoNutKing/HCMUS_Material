#include <iostream>

using namespace std;

struct Poly {
    int n;
    int* a;
};

int addPoly(Poly f, Poly g, Poly &h);

int main() {
    Poly f;
    f.n = 2;
    f.a = new int[f.n + 1]{3, 2, 4};

    // Define the second polynomial g(x) = 5 + 1x
    Poly g;
    g.n = 1;
    g.a = new int[g.n + 1]{5, 1};

    // Define the result polynomial h
    Poly h;

    // Perform the addition
    addPoly(f, g, h);

    // Print the result
    std::cout << "h(x) = ";
    for (int i = h.n; i >= 0; --i) {
        std::cout << h.a[i] << "x^" << i;
        if (i > 0) std::cout << " + ";
    }
    std::cout << std::endl;

    // Free allocated memory
    delete[] f.a;
    delete[] g.a;
    delete[] h.a;

    return 0;
}

int addPoly(Poly f, Poly g, Poly &h) {
    h.a = new int[max(f.n, g.n) + 1];
    h.n = min(f.n, g.n);
    for (int i = 0; i <= min(f.n, g.n); ++i) {
        h.a[i] = g.a[i] + f.a[i];
    }
    for (int i = h.n + 1; i <= f.n; ++i) {
        h.a[i] = f.a[i];
        ++h.n;
    }
    for (int i = h.n + 1; i <= g.n; ++i) {
        h.a[i] = g.a[i];
        ++h.n;
    }
    while (h.a[h.n] == 0 && h.n > 0) {
        --h.n;
    }

    return 1;

}