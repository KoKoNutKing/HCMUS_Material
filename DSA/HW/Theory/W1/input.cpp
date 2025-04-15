#include "input.h"
#include "plant.h"

#include <iostream>
#include <string>

void readData(const std::string &filename, Plantation &p) {
    std::ifstream fin(filename);
    if (!fin) {
        std::cout << "Cant open" << std::endl;
    }
    int n;
    fin >> n; 

    p.num = n;
    p.trees = new Tree[n];

    for (int i = 0; i < n; ++i) {
        fin >> p.trees[i].pos.x >> p.trees[i].pos.y >> p.trees[i].type;
    }
    fin.close();


}