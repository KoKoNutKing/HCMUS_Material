#include <iostream>
#include <algorithm>

#include "insertion.h"
#include "list.h"

using namespace std;

int insertionSort(int* arr, int n, bool (*compare)(int, int)) {
    int cnt = 0;
    for (int i = 1; i < n; i++) {
        int tmp = arr[i];
        for (int j = i - 1; j >= 0; j--) {
            if (compare(arr[j], tmp)) {
                swap(arr[j], arr[i]);
                cnt ++;
                i--;
            } else {
                break;
            }
        }
    }
    return cnt;
}

int insertionSortList(node* &head, bool (*compare)(int, int)) {
    if (!head || !head->next) return 0;

    int cnt = 0;
    node* sorted = nullptr;
    node* cur = head;   
    node* next = cur->next;

    for (;cur; cur = next) {
        next = cur->next;
        cur->next = nullptr;

        if (!sorted || !compare(sorted->data, cur->data)) {
            if (sorted) {
            cout << sorted->data << " " << cur->data << endl;
            }
            cur->next = sorted;
            sorted = cur;
            cnt++;
        } else {
            node* tmp = sorted;
            for (;tmp->next && compare(tmp->next->data, cur->data); tmp = tmp->next) {
                cnt ++;
            }

            cur->next = tmp->next;
            tmp->next = cur;
        }
    }


    head = sorted;
    return cnt;
}



bool ascending(int a, int b) {
    return a < b;  // a first, b after
}

bool descending(int a, int b) {
    return a > b;
}