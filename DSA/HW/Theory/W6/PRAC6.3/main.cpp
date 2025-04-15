#include <iostream>
#include "dic.h"
#include "guessGame.h"

using namespace std;

int main() {
    Dictionary dict = initDict();

    addWord(dict, "banana");
    addWord(dict, "apple");
    addWord(dict, "orange");
    addWord(dict, "grape");
    addWord(dict, "cherry");

    heapSort(dict.dict, countWords(dict), compare);

    string wordToGuess = "banana";

    guessGame(dict, wordToGuess);

    return 0;
}
