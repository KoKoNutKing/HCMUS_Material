#include <iostream>
#include <string>
#include <algorithm>


using namespace std;

int main() {
    string s = "awdhhoalw  awpid j awd";
    getline(cin, s);
    string removed_s;
    copy_if(s.begin(), s.end(),back_inserter(removed_s), [](unsigned char c) {return isalnum(c);});
    cout << removed_s << endl;
    cout << equal(removed_s.begin(), removed_s.begin() + removed_s.size() / 2, removed_s.rbegin());
}