#include <iostream>
#include "fileHandler.h"

using namespace std;

int main() {
    const char* inputFile = "data_radix.txt";
    const char* outputFile = "output_radix.txt";

    txtToTxt(inputFile, outputFile);

    return 0;
}
