#include <iostream>

using namespace std;

struct Node {
    int a;
    Node* pNext;
    Node* pPrev;

};

struct LList {
    Node* pHead;
    int n;
};

void Init(LList* &lst) {
    lst->pHead = NULL;
    lst->n = 0;
}


//remove head, tail, all

// -----------------------main------------------
int main () {
    LList* list = new LList();
    Init(list);
    cout << list->n;


    delete list;
    return 0;
}

