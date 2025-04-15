#include "selection.h"
#include "list.h"
#include <algorithm>

using namespace std;

int selectionSort(int* arr, int n, bool (*compare)(int, int)) {
    int cnt = 0;
    for (int i = 0; i < n - 1; i++) {
        int minPos = i;
        for (int j = i + 1; j < n; j++) {
            if (!compare(arr[minPos], arr[j])) {
                minPos = j;
                cnt ++;
            }
        }
        swap(arr[i], arr[minPos]);
    }
    return cnt;
}

int selectionSortList(node* head, bool (*compare)(int, int)) {
    int cnt = 0;
    node* cur1, *cur2;
    for (cur1 = head; cur1 && cur1->next; cur1 = cur1->next) {
        node* minPos = cur1;
        for (cur2 = cur1->next; cur2; cur2 = cur2->next) {
            if (!compare(minPos->data, cur2->data)) {
                minPos = cur2;
                cnt ++;
            }
        }

        swap(cur1->data, minPos->data);

    }
    return cnt;
}

bool ascending(int a, int b) {
    return a < b;  // a first, b after
}

bool descending(int a, int b) {
    return a > b;
}