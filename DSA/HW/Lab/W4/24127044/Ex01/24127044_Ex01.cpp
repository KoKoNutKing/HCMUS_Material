#include <iostream>
#include <string>

#include "iofile.h"

using namespace std;

int main() {
    txtToBin("1000n.txt", "1000n.bin");
    binToTxt("10000n_LE.bin", "10000n.txt");

    //honestly, i dont realize the diffent of handling with sorted
    txtToBin("100000nSorted.txt", "100000nSorted.bin");
    //printBinaryFile("100000nSorted.bin"); //read bin func
    return 0;
}