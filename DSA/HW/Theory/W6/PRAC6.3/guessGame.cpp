#include <iostream>
#include <string>

#include "dic.h"
#include "guessGame.h"

using namespace std;

void guessGame(Dictionary d, string toGuess) {
    string s;

    do {
        cout << "Guess the word: ";
        cin >> s;
         if (s < toGuess) {
            cout << -1 << endl;
        } else if (s > toGuess) {
            cout << 1 << endl;
        } else {
            cout << 0 << endl;
            return;
        }
        
    }
    while (true);



}