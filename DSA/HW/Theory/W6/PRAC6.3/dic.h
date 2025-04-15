#pragma once

#include <vector>
#include <string>

using namespace std;

struct Dictionary {
    vector<string> dict;
};

Dictionary initDict();

void addWord(Dictionary& d, const string word);

void heapSort(vector<string>& d, int n, bool (*cmp)(string, string));

int countWords(Dictionary d);

bool compare(string a, string b);
void printDic(Dictionary d);

double strToInt(const string& s);