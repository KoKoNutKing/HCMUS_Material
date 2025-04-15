#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "fileHandler.h"
#include "radix.h"

using namespace std;

void txtToTxt(const char in[], const char out[]) {
    std::ofstream fout(out, std::ios::trunc);
    fout.close(); 
    ifstream fin(in);


    int n;
    fin >> n;
    fin.ignore();

    string line;
    for (int i = 0; i < n; ++i) {
        getline(fin, line);
        istringstream ss(line);

        vector<long long> arr;
        string hex;
        while (ss >> hex) {
            long long num = stoll(hex, 0, 16);
            arr.push_back(num);
        }

        radixSort(arr);
        ofstream fout(out, ios::app);

        for (int j = 0; j < arr.size(); ++j) {
            fout << arr[j] << " ";
        }
        fout << endl;
        fout.close();
    }
    fin.close();
}
