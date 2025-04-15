#include "output.h"

#include <iostream>
#include <fstream>
#include <string>

void writeData(const std::string& filename, int S0, int S1, float C, float D) {
    std::ofstream fout(filename);
    if (!fout) {
        std::cerr << "Failed to open FARM.out" << std::endl;
        return;
    }

    fout << S0 << ' ' << S1 << std::endl;
    fout << C << std::endl;
    fout << D << std::endl;

    fout.close();
}