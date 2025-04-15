#include <iostream>

#include "linearSearch.h"
#include "list.h"

using namespace std;

node* linearSearch(node* head, int target) {
    addTail(head, target);
    for (; head->data != target; head = head->next) {
    }
    if (head->next == nullptr) {
        return nullptr;
    }
    return head;
}