#include <iostream> 
#include <fstream>
#include <cstring>

void fileReader(const char txt[]) {
    std::cout << "hell";
    std::ifstream fin(txt);
    int n = 0;
    char line[256];
    fin.getline(line, 256);
    char * tok = strtok(line, " ");
    while (tok != nullptr) {
        n++;
        tok = strtok(nullptr, " ");
    }
    std::cout << n;
    fin.clear();
    fin.seekg(0, std::ios::beg);
    
    while (fin.getline(line, 256)) {
        char* tok = strtok(line, " ");
        //std::cout << tok << "::";

        tok = strtok(nullptr, " ");
        while (tok != nullptr) {
            std::cout << tok << " ";
            tok = strtok(nullptr, " ");
        }
    }

    fin.close();
}

int main() {
    fileReader("test.txt");

}