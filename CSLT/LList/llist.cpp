#include <iostream>

using namespace std;

struct Node {
    int a;
    Node* pNext;
};

struct LList {
    Node* pHead;
    Node* pTail;
};

void addHead(LList* list, int val) {
    Node* pNew = new Node;
    pNew->a = val;
    pNew->pNext = nullptr;

    pNew->pNext = list->pHead;
    list->pHead = pNew;

}
void addTail(LList* list, int val) {
    Node* pNew = new Node;
    pNew->a = val;
    pNew->pNext = nullptr;

    if (list->pTail == nullptr) {
        list->pHead = pNew;
        list->pTail = pNew;
    } else {
        list->pTail->pNext = pNew;
        list->pTail = pNew;
    }

}

void addPos(LList *lst, int val, int index) {
    if (index < 0) {
        return;
    }

    if (index == 0) {
        addHead(lst, val);
    }

    Node* cur = lst->pHead;
    for (int i = 0; cur == nullptr || i < index - 1; cur = cur->pNext, i++);

    if (cur == nullptr) {
        return;
    }

    Node* pNew= new Node{val, nullptr};
    pNew->pNext = cur->pNext;
    cur->pNext = pNew;


}

void removePos(LList* lst, int index) {
 if (index < 0) {
        return;
    }

    if (index == 0) {
        
    }

    Node* cur = lst->pHead;
    for (int i = 0; cur == nullptr || i < index - 1; cur = cur->pNext, i++);

    if (cur == nullptr) {
        return;
    }

    Node* tmp = cur->pNext;
    if (tmp != nullptr) {
        cur->pNext = tmp->pNext;
    } else {
        cur->pNext = nullptr;
    }
    delete tmp;

}

void removeBefore(LList* lst, int val) {
    Node *pPos = nullptr, *tmp = nullptr;
    for (Node *pCur = lst->pHead; pCur != nullptr; pCur = tmp) {
        tmp = pCur->pNext;
        if (pCur->a == val) {
            pPos = pCur;
            break;
        } else {
            delete pCur;
        }
    }
    lst->pHead = pPos;

}

void addBefore(LList* lst, int data, int val) {
    Node *pPos = nullptr, *pPre = nullptr;
    for (Node* pCur = lst->pHead, *pPre = pCur; pCur != nullptr; pPre = pCur, pCur = pCur->pNext) {
        if (pCur->a == val) {
            Node *pNew = new Node{data, pCur};
            pPre->pNext = pNew;
        }
    }
}

void printList(LList* list) {
    Node* pCurrent = list->pHead;
    while (pCurrent != nullptr) {
        cout << pCurrent->a << "->";
        pCurrent = pCurrent->pNext;
    }
}

// -----------------------main------------------
int main () {
    LList* list;
    list = new LList{nullptr, nullptr};

    addTail(list, 5);
    addTail(list, 4);
    addTail(list, 6);
    addTail(list, 4);
   

    addBefore(list, 11, 4);



    printList(list);

    delete list;
    return 0;
}

