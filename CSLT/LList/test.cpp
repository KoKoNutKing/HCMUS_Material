#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* next;
};

struct List {
    Node* head;
};

void init(List*& list) {
    list->head = NULL;
}

void addBeg(List*& list, int data) {
    Node* pCur = list->head;
    list->head = new Node();
    list->head->data = data;
    list->head->next = pCur;
}

void sepList(List*& L, List*& L1, List*& L2) {
    Node* pCur = L->head;

    while (pCur != NULL) {
        if (pCur->data % 2 == 0) {
            addBeg(L1, pCur->data);
        } else {
            addBeg(L2, pCur->data);
        }

        pCur = pCur->next;
    }

}

void printList(List* list) {
    cout << "List: ";
    while (list->head != NULL) {
        cout << list->head->data << " ";
        list->head = list->head->next;
    }
    cout << endl;
}


int main() {
    List* L = new List();
    List* L1 = new List();
    List* L2 = new List();

    // init(L);
    // init(L1);
    // init(L2);


    addBeg(L, 5);
    addBeg(L, 2);
    addBeg(L, 7);

    sepList(L, L1, L2);

    printList(L);
    printList(L1);
    printList(L2);



    return 0;
}