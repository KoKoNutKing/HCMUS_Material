#include <iostream>

#include "llist.h"

using namespace std;

node* initNode(int value, node* pNext) {
    node* nNode = new node;
    nNode->data = value;
    nNode->next = pNext;
    return nNode;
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

void addPosition(node *&head, int data, int pos) {
    if (pos == 0) {
        addHead(head, data);
        return;
    }
    for (node *cur = head; cur; cur = cur->next, --pos) {
        if (pos == 1) {
            cur->next = initNode(data, cur->next);
        }
    }
}

void printList(node* head) {
    for (node* cur = head; cur; cur = cur->next) {
        cout << cur->data << " => ";
    }
    cout << endl;
}

void reverse(node *&head) {
    node *prev = nullptr, *cur = head, *tmp = nullptr;
    for (; cur; prev = cur, cur = tmp) {
        tmp = cur->next;
        cur->next = prev;
    }
    head = prev;
}

void removeDup(node *&head) {
    int check[1000] = {0};
    node *cur = head, *prev = nullptr, *tmp = nullptr;
    for (; cur; ) {
        if (check[cur->data]) {
            prev->next = cur->next;
            delete cur;
            cur = prev->next;
        } else {
            check[cur->data] = 1;
            prev = cur, cur = cur->next;
        }
    }
}

void removePosFromTail(node *&head, int pos) {
    node *tmp = head;
    node dummy;
    dummy.next = head;
    for (int i; i < pos && tmp; ++i) {
        tmp = tmp->next;
    }

    if (!tmp) {
        return;
    }

    node*cur = &dummy, *prev = nullptr;
    for (; tmp; tmp = tmp->next, prev = cur, cur = cur->next) {
    }

    prev->next = cur->next;

    head = dummy.next;
    delete cur;
}

bool isSymmetric(node *head) {
    if (!head) return true;

    node* reHead = nullptr;
    node* cur = head;

    for (; cur; cur = cur->next) {
        addHead(reHead, cur->data);
    }

    printList(head);
    printList(reHead);

    for (; head ; head = head->next, reHead = reHead->next) {
        if (head->data != reHead->data) {
            return false;
        }
    }
    return true;
}

