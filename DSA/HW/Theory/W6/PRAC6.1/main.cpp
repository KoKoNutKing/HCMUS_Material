#include <iostream>

#include "list.h"
#include "linearSearch.h"

using namespace std;

int main() {
    node* h = nullptr;
    h = initNode(0, nullptr);
    addTail(h, 1);
    addTail(h, 2);
    addTail(h, 3);

    node* tar;
    tar = linearSearch(h, 2);
    cout << tar << endl;
}