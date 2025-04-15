#include <iostream>
#include <vector>

#include "func.h"


int main() {
    std::vector<std::vector<int>> chessboard(8, std::vector<int>(8, 0)); // 8x8 board initialized with 0
    std::vector<int> capRow, capCol, capMainDi, capSubDi;
    int sum = 0;

    // Try placing the first queen in each column of the first row
    for (int col = 0; col < 8; ++col) {
        queen(chessboard, 0, col, capRow, capCol, capMainDi, capSubDi, sum);
        std::cout << "-----------------" << std::endl;
    }
    std::cout << sum << std::endl;
    

    return 0;
}
