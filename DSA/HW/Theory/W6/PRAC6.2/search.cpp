#include <iostream>
#include <string>

#include "dic.h"
#include "search.h"

using namespace std;

int linearSearch(Dictionary d, string word) {
    for (int i = 0; i < d.dict.size(); i++) {
        if (d.dict[i] == word) {
            return i;
        }
    }
    return -1;
}

int sentinelSearch(Dictionary d, string word) {
    addWord(d, word);
    int i = 0;
    for (; d.dict[i] != word; i++) {

    }
    d.dict.pop_back();
    return (i > d.dict.size()) ? -1 : i;
}

int binarySearch(Dictionary d, string word) {
    int l = 0, r = d.dict.size() - 1;
    while (l <= r) {
        int m = (l + r) / 2;
        if (d.dict[m] == word) {
            return m;
        } else if (d.dict[m] < word) {
            l = m + 1;
        } else {
            r = m - 1;
        }
    }

    return -1;
}

int interpolationSearch(Dictionary d, string word) {
    int l = 0, r = d.dict.size() - 1;
    while (l <= r) {
        
        double tar = strToInt(word), s = strToInt(d.dict[l]), e = strToInt(d.dict[r]);
        int m = l + ((tar - s) / (e - s)) * (r - l);

        if (d.dict[m] == word) {
            return m;
        } else if (d.dict[m] < word) {
            l = m + 1;
        } else {
            r = m - 1;
        }
    }

    return -1;
}
