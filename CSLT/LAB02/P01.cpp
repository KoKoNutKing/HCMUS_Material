#include <iostream>
#include <sstream>

using namespace std;

int main () {
    int h, m, s;
    string line;

    do {
        cout << "Enter time in hours, minutes, and seconds (h m s): ";
        getline(cin, line);
        stringstream ss(line);
        ss >> h >> m >> s;
        if  (!ss.fail() && (0<=h<=12)) {
            break;
        }
    } while (true);
    
    return 0;
}