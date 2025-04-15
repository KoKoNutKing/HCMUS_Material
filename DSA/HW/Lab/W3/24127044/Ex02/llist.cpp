#include <iostream>

#include "llist.h"

using namespace std;

node* initNode(int value, node* pNext) {
    node* nNode = new node;
    nNode->data = value;
    nNode->next = pNext;
    return nNode;
}

int generateValue(int &min, int &max) {
    return min + (rand() % (max - min + 1));
}

void addHead(node* &head, int data) {
    head = initNode(data, head);
}

void addTail(node* &head, int data) {
    if (head == nullptr) {
        addHead(head, data);
        return;
    }

    node* newNode = initNode(data), *cur;
    for (cur = head; cur->next; cur = cur->next) {

    }
    cur->next = newNode;
}

void printList(node* head) {
    for (node* cur = head; cur; cur = cur->next) {
        cout << cur->data << " => ";
    }
    cout << endl;
}
// 1a
void sortList(node* head) {
    node* cur1, *cur2;
    for (cur1 = head; cur1->next; cur1 = cur1->next) {
        for (cur2 = cur1->next; cur2; cur2 = cur2->next) {
            if (cur1->data > cur2->data) {
                cur1->data = cur1->data ^ cur2->data;
                cur2->data = cur1->data ^ cur2->data;
                cur1->data = cur1->data ^ cur2->data;

            }
        }
    }
}
// 2b
node* mergeSortList(node* h1, node* h2) {
    node* cur1 = h1, *cur2 = h2, *cur3 = nullptr;
    for (; cur1 && cur2; ) {
        if (cur1->data < cur2->data) {
            addTail(cur3, cur1->data);
            cur1 = cur1->next;
        } else {
            addTail(cur3, cur2->data);
            cur2 = cur2->next;
        }

    }

    while (cur1) {
        addTail(cur3, cur1->data);
        cur1 = cur1->next;
    }
    while (cur2) {
        addTail(cur3, cur2->data);
        cur2 = cur2->next;
    }

    return cur3;

}

//Ex 2:
void splitList(node *l0, node* &l1, node* &l2, int x) {
    for ( ; l0; l0 = l0->next) {
        if (l0->data < x) {
            addTail(l1, l0->data);
        } else {
            addTail(l2, l0->data);
        }
    }
}