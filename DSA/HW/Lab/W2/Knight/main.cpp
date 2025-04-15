#include <iostream> 
#include "func.h"

using namespace std;

int main() {
    //Knight
    //input, output base on CSES promnlem set (output will be first knight tour found)
    //https://cses.fi/problemset/task/1689/
    
    vector<vector<int>> board(8, vector<int>(8, 0));
    int startX, startY; // Starting position
    cin >> startX >> startY;
    knight(startX, startY, board, 1);

    //Queen
    //the output of QUeen is all possible position of queen on the board

    // vector<vector<int>> chessboard(8, vector<int>(8, 0));
    // vector<int> capRow, capCol, capMainDi, capSubDi;
    // int sum = 0;

    // for (int col = 0; col < 8; ++col) {
    //     queen(chessboard, 0, col, capRow, capCol, capMainDi, capSubDi, sum);
    //     cout << "-----------------" << endl;
    // }
    // cout << sum << endl;

    return 0;
}
