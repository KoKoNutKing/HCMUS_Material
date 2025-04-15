#include <iostream>

#include "dic.h"

using namespace std;

Dictionary initDict() {
    Dictionary d;
    return d;
}

void addWord(Dictionary& d, const string word) {
    d.dict.push_back(word);
}

void heapify(vector<string>& d, int n, int i, bool (*cmp)(string, string)) {
    int child = i * 2 + 1;
    if (child < n) {
        if (child + 1 < n && cmp(d[child], d[child + 1])) {
            child++;
        }

        if (cmp(d[i], d[child])) {
            swap(d[child], d[i]);
            heapify(d, n, child, cmp);
        }
    }
}

void heapSort(vector<string>& d, int n, bool (*cmp)(string, string)) {
    //build heap
    for (int i = n / 2 - 1; i >= 0; --i) {
        heapify(d, n, i, cmp);
    }

    for (int i = n - 1; i > 0; --i) {
        swap(d[i], d[0]);
        heapify(d, i, 0, cmp);
    }
}

int countWords(Dictionary d) {
    return d.dict.size();
}

bool compare(string a, string b) {
    return a < b;
}

void printDic(Dictionary d) {
    for (int i = 0; i < d.dict.size(); ++i) {
        cout << d.dict[i] << endl;
    }
}

double strToInt(const string& s) {
    double value = 0;
    for (int i = 0; i < s.length(); ++i) {
        value += (26 - s[i] + 'a')*(26>>i);
    }

    return value;
}
