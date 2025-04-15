#include <iostream>
#include <cstdlib>

#include "list.h"

using namespace std;

int genValue(int &min, int &max) {
    return min + (rand() % (max - min + 1));
}

void printArr(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void genArrayandList(int* arr, node* &h, int size, int minVal, int maxVal) {
    for (int i = 0; i < size; i++) {
        int num = genValue(minVal, maxVal);
        arr[i] = num;
        addTail(h, num);
    }

}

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

void printList(node* head) {
    for (node* cur = head; cur; cur = cur->next) {
        cout << cur->data << " => ";
    }
    cout << endl;
}
