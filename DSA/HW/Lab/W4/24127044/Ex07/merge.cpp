#include <algorithm>
#include <iostream>

#include "merge.h"
#include "list.h"

using namespace std;

int cnt = 0;

bool ascending(int a, int b) {
    cnt++;
    return a < b; // Change to '>' for descending order
}

//merger sort list

void splitList(node* h, node* &l, node* &r) {
    if (!h) {
        return;
    }
    
    node* slow = h;
    node* fast = h->next;
    for (; fast && fast->next; slow = slow->next, fast = fast->next->next);

    l = h;
    r = slow->next;
    slow->next = nullptr;
}

node* merge2List(node* h1, node* h2, bool (*compare)(int, int)) {
    if (!h1) return h2;
    if (!h2) return h1;

    node* buf = nullptr;

    if (compare(h1->data, h2->data)) {
        buf = h1;
        buf->next = merge2List(h1->next, h2, compare);
    } else {
        buf = h2;
        buf->next = merge2List(h1, h2->next, compare);
    }

    return buf;
}

void mergeSortCore(node* &h, bool (*compare)(int, int)) {
    if (!h || !h->next) return;

    node* l, *r;
    splitList(h, l, r);
    mergeSortCore(l, compare);
    mergeSortCore(r, compare);
    h = merge2List(l, r, compare);
}

int mergeSort(node* &h, bool (*compare)(int, int)) {
    cnt = 0;
    mergeSortCore(h, compare);
    return cnt;
}