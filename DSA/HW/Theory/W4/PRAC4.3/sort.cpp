#include <algorithm>
#include <iostream>

#include "sort.h"
#include "list.h"

using namespace std;

bool ascending(int a, int b) {
    return a < b; // Change to '>' for descending order
}

// insertion for list
void insertionSortList(node* &head, bool (*compare)(int, int)) {
    if (!head || !head->next) return;

    node* sorted = nullptr;
    node* cur = head;   
    node* next = cur->next;

    for (;cur; cur = next) {
        next = cur->next;

        if (!sorted || !compare(sorted->data, cur->data)) {
            cur->next = sorted;
            sorted = cur;
        } else {
            node* tmp = sorted;
            for (;tmp->next && compare(tmp->next->data, cur->data); tmp = tmp->next) {
            }

            cur->next = tmp->next;
            tmp->next = cur;
        }
    }


    head = sorted;
}
//merger sort list
void splitList(node* h, node* &l, node* &r) {
    node* slow = h;
    node* fast = h->next;

    for (; fast && fast->next; fast = fast->next->next, slow = slow->next) {

    }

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


void mergeSortList(node* &h, bool (*compare)(int, int)) {
    if (!h || !h->next) return;

    node* l, *r;
    splitList(h, l, r);

    mergeSortList(l, compare);
    mergeSortList(r, compare);

    h = merge2List(l, r, compare);

}