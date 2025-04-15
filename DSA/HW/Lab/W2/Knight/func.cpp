#include <iostream>
#include <vector>
#include <algorithm>
#include "func.h"


using namespace std;

//Knight
const int dx[8] = {-2, -1, 1, 2, 2, 1, -1, -2};
const int dy[8] = {1, 2, 2, 1, -1, -2, -2, -1};
bool found = false;

void print2DVector(const vector<vector<int>>& vec) {
    cout << "----------------" << endl;
    for (const auto& row : vec) {   
        for (int val : row) {      
            cout << val << " ";
        }
        cout << '\n';  
    }
    
}

int countMove(int x, int y, vector<vector<int>> &board) {
    int count = 0;

    for (int i = 0; i < 8; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (nx <= 7 && nx >= 0 && ny <= 7 && ny >= 0 && board[nx][ny] == 0) {
            ++count;
        }
    }

    return count;
}

void knight(int x, int y, vector<vector<int>> &board, int step) {
    if (x > 7 || x < 0 || y > 7 || y < 0 || board[x][y] != 0) {
        return;
    }

    board[x][y] = step;

    if (step == 64) {
        print2DVector(board);
        //found = true; print all solution or just 1
        board[x][y] = 0;
        return;
    }

    //upgrade
    vector<pair<int, int>> moves;
    for (int i = 0; i < 8; ++i) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (nx <= 7 && nx >= 0 && ny <= 7 && ny >= 0 && board[nx][ny] == 0) {
            moves.push_back({countMove(nx, ny, board), i});
        }
    }

    sort(moves.begin(), moves.end());

    for (auto &[_, i] : moves) {
        knight(x + dx[i], y + dy[i], board, step + 1);
        if (found) return;
    }
    
    board[x][y] = 0;


}


// Queen

bool findInVec(vector<int> &vec, int value) {
    for (int i = 0; i < vec.size(); i++) {
        if (vec[i] == value) {
            return true;
        }
    }
    return false;
}

void queen(vector<vector<int>>& arr, int r, int c, 
           vector<int>& capRow, vector<int>& capCol, 
           vector<int>& capMainDi, vector<int>& capSubDi, int &sum) { // x, y is pos that we try; capRow/ Col ... is captured

    int mainDi = r + c;
    int subDi = ((7 - r) + c);

    if (findInVec(capRow, r) || findInVec(capCol, c) || findInVec(capMainDi, mainDi) || findInVec(capSubDi, subDi)) { //captured
        return;
    }

    arr[r][c] = 1;
    capRow.push_back(r);
    capCol.push_back(c);
    capMainDi.push_back(mainDi);
    capSubDi.push_back(subDi);

    if (r == 7) {
        sum += 1;
        print2DVector(arr);
        arr[r][c] = 0;
        capRow.pop_back();
        capCol.pop_back();
        capMainDi.pop_back();
        capSubDi.pop_back();
        return;
    }

    for (int col = 0; col < 8; ++col) {
        queen(arr, r + 1, col, capRow, capCol, capMainDi, capSubDi, sum);
    }

    arr[r][c] = 0;
    capRow.pop_back();
    capCol.pop_back();
    capMainDi.pop_back();
    capSubDi.pop_back();

}