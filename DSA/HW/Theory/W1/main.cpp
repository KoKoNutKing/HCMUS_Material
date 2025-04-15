#include <iostream>
#include <fstream>
#include <string>

#include "plant.h"
#include "input.h"
#include "output.h"

int main() {
    std::string fin = "FARM.in", fout = "FARM.out";
    Plantation p;
    readData(fin, p);

    //b
    int coffeeCount = countCoffeeTrees(p);
    int teaCount = countTeaTrees(p);

    //c
    float fenceLength = calcFenceLength(p);

    //d
    float totalLength = calculateTotalLength(p);

    writeData(fout, coffeeCount, teaCount, fenceLength, totalLength);

    delete[] p.trees;

    return 0;
}
// g++ -std=c++20 -o farm -main.cpp -plant.cpp -input.cpp -output.cpp