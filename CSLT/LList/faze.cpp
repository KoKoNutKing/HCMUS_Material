
#include "LinkedList.h"
#include <stdio.h>
Node *createNode(int data){
    Node *tmp = new Node;
    tmp->data = data;
    tmp->next = nullptr;
    tmp->prev = nullptr;
    return tmp;
}
LinkedList createList(Node * pNode){
    LinkedList lst;
    lst.head = lst.tail = pNode;
    return lst;
}
void removeBefore(LinkedList &lst, int val){
    Node *pos = nullptr, *tmp = nullptr;
    for (Node *it = lst.head; it != nullptr; it = tmp){
        tmp = it->next;
        if (it->data == val) {
            pos = it;
            break;
        }else {
            delete it;
        }
    }
    lst.head = pos;
}
void removeAfter(LinkedList &lst, int val){
    Node *pos = nullptr, *tmp = nullptr;
    bool sign = 0;
    for (Node *it = lst.head; it != nullptr; it = tmp){
        tmp = it->next;
        if (it->data == val) {
            pos = it;
            sign = 1;
            break;
        }
        if (sign == 1){
            delete it;
        }
    }
    lst.tail = pos;
}

void destroy(LinkedList &lst){
    Node *tmp = nullptr;
    for (Node *it = lst.head; it != nullptr; it = tmp){
            tmp = it->next;
            delete it;
    }
}
void addBef(LinkedList &lst, int data, Node *cur  ){
     if (cur == nullptr){
        lst = createList(createNode(data));
        return;
    }

    Node *tmp = new Node;
    tmp->data = data;
    tmp->next = cur;

    if (cur->prev){
        tmp->prev = cur->prev;
        cur->prev->next = tmp;
    }
    else lst.head = tmp;
    cur->prev = tmp;
}
void addAft(LinkedList &lst, int data, Node *cur){
     if (cur == nullptr){
        lst = createList(createNode(data));
        return;
    }
    Node *tmp = new Node;
    tmp->data = data;
    tmp-> prev = cur;
    if (cur -> next){
        tmp-> next = cur-> next;
        cur->next->prev = tmp;
    }
    else lst.tail = tmp;
    cur->next = tmp;
}
void delNode(LinkedList &lst, Node *cur){
    Node *nx = cur->next;
    Node *pv = cur->prev;
    delete cur;
    nx->prev = pv;
    pv->next = nx;
}
void addPos(LinkedList &lst, int data, int pos){
    int i = 0;
    Node *prev;
    for (Node *it = lst.head;it != nullptr; it=it->next, i++){
        if (i == pos){
            addBef(lst, data, it);
            break;
        }
    }
}
void addBefore(LinkedList &lst, int data, int val){
    for (Node *it = lst.head; it != nullptr ; it = it->next){
        if (it->data == val){
            addBef(lst, data, it);
            break;
        }
    }
}
void addAfter(LinkedList &lst, int data, int val){
    for (Node *it = lst.head; it != nullptr ; it = it->next){
        if (it->data == val){
            addAft(lst, data, it);
            break;
        }
    }
}
void removePos(LinkedList &lst, int pos){
    int i = 0;
    Node *prev;
    for (Node *it = lst.head;it != nullptr; it=it->next, i++){
        if (i == pos){
            delNode(lst, it);
            break;
        }
    }
}
void init(LinkedList &lst){
     lst.tail = lst.head = nullptr;
}
void Print(LinkedList lst){
    for (Node *it = lst.head; it != nullptr; it = it->next)
        printf("%d \n", it->data);
}
LinkedList reverseList(LinkedList lst){
    LinkedList tmp;
    init(tmp);
    for (Node *it = lst.tail; it != nullptr; it = it->prev){
        addAft(tmp, it->data, tmp.tail);
    }
    return tmp;
}
int main(){
    LinkedList lst;
    init(lst);
    for (int i  = 0 ;i<10;i++){
        addAft(lst, i, lst.tail);
    }
    LinkedList rev = reverseList(lst);
    Print(rev);
    destroy(rev);
    destroy(lst);

}