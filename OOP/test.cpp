#include <iostream>

#include <vector>
#include <list>

using namespace std;

class A {
    class B;
};


int main() {
    vector<int> a{10, 30, 40, 20, 50};
    list<int> b{10, 30, 40, 20, 50};

    vector<int>::iterator it1;
    list<int>::iterator it2;

    for (it1 = a.begin(); it1 != a.end(); ++it1) {
        cout << *it1 << " ";
    }
    cout << endl;

    for (it2 = b.begin(); it2 != b.end(); ++it2) {
        cout << *it2 << " ";
    }
}