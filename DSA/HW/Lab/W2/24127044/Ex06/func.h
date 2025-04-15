#pragma once

#include <vector>

using namespace std;

//Knight
void knight(int x, int y, vector<vector<int>> &board, int step);

//Queen
void print2DVector(const std::vector<std::vector<int>>& vec);

bool findInVec(std::vector<int> &vec, int value);

void queen(std::vector<std::vector<int>>& arr, int r, int c, 
           std::vector<int>& capRow, std::vector<int>& capCol, 
           std::vector<int>& capMainDi, std::vector<int>& capSubDi, int &sum);