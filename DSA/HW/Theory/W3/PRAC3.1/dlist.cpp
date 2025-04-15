#include <iostream>

#include "dlist.h"

using namespace std;

node* createNode(int data, node* prev, node* next) {
    node *nNode = new node();
    nNode->data = data;
    nNode->prev = prev;
    nNode->next = next;
    return nNode;
}

dList* createList(node* h, node* t) {
    dList* l = new dList();
    l->h = h;
    l->t = t;
    return l;
}

void printHList(dList *l) {
    for (node *cur = l->h; cur; cur = cur->next) {
        cout << cur->data << "->";
    }
    cout << endl;
}

void printTList(dList *l) {
    for (node *cur = l->t; cur; cur = cur->prev) {
        cout << cur->data << "<-";
    }
    cout << endl;
}

node* searchPos(dList *l, int pos) {
    int i = 0;
    for (node *cur = l->h; cur; cur = cur->next, i++) {
        if (i == pos) {
            return cur;
        }
    }
    return nullptr;
}

node* searchData(dList *l, int data) {
    for (node *cur = l->h; cur; cur = cur->next) {
        if (cur->data == data) {
            return cur;
        }
    }
    return nullptr;
}

void addHead(dList *l, int data) {
    node *nNode = createNode(data, nullptr, l->h);
    if (l->h) {
        l->h->prev = nNode;
    } else {
        l->t = nNode;
    }
    l->h = nNode;
}

void addTail(dList *l, int data) {
    node *nNode = createNode(data, l->t, nullptr);
    if (l->t) {
        l->t->next = nNode;
    } else {
        l->h = nNode;
    }
    l->t = nNode;
}

void addPosition(dList *l, int data, int pos) {
    if ((pos) <= 0) {
        addHead(l, data);
        return;
    }

    node *cur = searchPos(l, pos);
    if (!cur || !cur->next) {
        addTail(l, data);
        return;
    }
    node *nNode = createNode(data, cur->prev, cur);
    cur->prev->next = nNode;
    cur->prev = nNode;    
}

void removeHead(dList *l) {
    if (!l->h) {
        return;
    }
    node *tmp = l->h;
    if (l->h == l->t) {
        l->t = nullptr;
        l->h = nullptr;
        delete tmp;
        return;
    }
    l->h = l->h->next;
    l->h->prev = nullptr;
    delete tmp;
}

void removeTail(dList *l) {
    if (!l->t) {
        return;
    }
    node *tmp = l->t;
    if (l->h == l->t) {
        l->t = nullptr;
        l->h = nullptr;
        delete tmp;
        return;
    }
    l->t = l->t->prev;
    l->t->next = nullptr;
    delete tmp;
}

void removePosition(dList *l, int pos) {
    if (!l->h) {
        return;
    }
    if (l->h == l->t || pos == 0) {
        removeHead(l);
        return;
    }
    node *cur = searchPos(l, pos);
    if (!cur || !cur->next) {
        removeTail(l);
        return;
    }

    cur->prev->next = cur->next;
    cur->next->prev = cur->prev;

    delete cur;
}
