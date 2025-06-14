#include <iostream>
#include "Monomial.h"

using namespace std;

int main() {
    Monomial m1;
    Monomial m2;
    Monomial m3(4, 2);

    cout << "input m1: ";
    cin >> m1;
    cout << "input m2: ";
    cin >> m2;
    

    cout << "m1 = " << m1 << endl;
    cout << "m2 = " << m2 << endl;
    cout << "m3 = " << m3 << endl;

    cout << "m1 + m2 = " << (m1 + m2) << endl;
    cout << "m1 * m3 = " << (m1 * m3) << endl;

    m1 += m2;
    cout << "m1 += m2 -> " << m1 << endl;

    m3 *= m1;
    cout << "m3 *= m1 -> " << m3 << endl;

    cout << "m1 == m2? " << (m1 == m2) << endl;
    cout << "m1 != m2? " << (m1 != m2) << endl;
    cout << "m1 < m3? " << (m1 < m3) << endl;
    cout << "m1 > m3? " << (m1 > m3) << endl;
    cout << "m1 <= m2? " << (m1 <= m2) << endl;
    cout << "m1 >= m2? " << (m1 >= m2) << endl;

    cout << "++m1 = " << ++m1 << endl;
    cout << "m1++ = " << m1++ << endl;
    cout << "After m1++: " << m1 << endl;

    cout << "--m2 = " << --m2 << endl;
    cout << "m2-- = " << m2-- << endl;
    cout << "After m2--: " << m2 << endl;

    cout << "derive of m1' = " << !m1 << endl;

    return 0;
}
