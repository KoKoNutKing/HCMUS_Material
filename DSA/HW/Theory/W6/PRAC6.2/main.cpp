#include <iostream>
#include "dic.h"
#include "search.h"

using namespace std;

int main() {
    // Initialize dictionary
    Dictionary dict = initDict();

    // Add words
    addWord(dict, "a");
    addWord(dict, "b");
    addWord(dict, "c");
    addWord(dict, "d");
    addWord(dict, "e");
    addWord(dict, "f");
    addWord(dict, "g");
    addWord(dict, "h");

    cout << "Dictionary contents before sorting:\n";
    printDic(dict);

    // Sort dictionary using heapSort
    heapSort(dict.dict, countWords(dict), compare);

    cout << "\nDictionary contents after sorting:\n";
    printDic(dict);

    // Searching for words
    string searchWord = "f";

    int index = linearSearch(dict, searchWord);
    if (index != -1) {
        cout << "\nLinear search: '" << searchWord << "' found at index " << index << endl;
    } else {
        cout << "\nLinear search: '" << searchWord << "' not found\n";
    }

    index = sentinelSearch(dict, searchWord);
    if (index != -1) {
        cout << "Sentinel search: '" << searchWord << "' found at index " << index << endl;
    } else {
        cout << "Sentinel search: '" << searchWord << "' not found\n";
    }

    index = binarySearch(dict, searchWord);
    if (index != -1) {
        cout << "Binary search: '" << searchWord << "' found at index " << index << endl;
    } else {
        cout << "Binary search: '" << searchWord << "' not found\n";
    }

    index = interpolationSearch(dict, searchWord);
    if (index != -1) {
        cout << "Interpolation search: '" << searchWord << "' found at index " << index << endl;
    } else {
        cout << "Interpolation search: '" << searchWord << "' not found\n";
    }

    cout << "\nTotal words in dictionary: " << countWords(dict) << endl;

    return 0;
}
