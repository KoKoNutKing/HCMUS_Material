#include <algorithm>
#include "bubble.h"
#include "list.h"

using namespace std;

int bubbleSort(int* arr, int n, bool (*compare)(int, int)) {
    int cnt = 0;
    for (int i = 0; i < n - 1; i++) {
        bool swaped = 0;
        for (int j = 0; j < n - i - 1; j++) {
            if (!compare(arr[j], arr[j + 1])) {
                swap(arr[j], arr[j + 1]);
                cnt ++;
                swaped = 1;
            }
        }

        if (!swaped) {
            break;
        }
    }
    return cnt;
}

int bubbleSortList(node* head, bool (*compare)(int, int)) {
    int cnt = 0;
    node* cur1, *cur2;
    bool swaped = 0;
    for (cur1 = head; cur1->next; cur1 = cur1->next) {
        for (cur2 = cur1->next; cur2; cur2 = cur2->next) {
            if (!compare(cur1->data, cur2->data)) {
                swap(cur1->data, cur2->data);
                cnt ++;
                swaped = 1;
            }
        }

        if (!swaped) {
            break;
        }
    }
    return cnt;
}

bool ascending(int a, int b) {
    return a < b;  // a first, b after
}

bool descending(int a, int b) {
    return a > b;
}