#include <iostream>
#include <fstream>
#include <sstream>

using namespace std;

int main() {
    ifstream fin("test.txt");
    if (!fin) {
        return 0;
    }
    string line;
    while (getline(fin, line)) {
        stringstream ss(line);
        int key;
        char colon;
        ss >> key >> colon;

        int value;
        char comma;
        while (ss >> value) {
            cout << key << ":" << value << endl;
            ss >> comma;
        }
    }

}
