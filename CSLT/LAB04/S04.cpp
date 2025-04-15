#include <iostream>

using namespace std;

int findMostCommonChar(char str[], char &mostCommonChar) {
    int freq[256] = {0};
    int maxCount = 0;

    for (int i = 0; str[i] != '\0'; ++i) {
        ++freq[(int)str[i]];
        if (freq[(int)str[i]] > maxCount) {
            maxCount = freq[(int)str[i]];
            mostCommonChar = str[i];
        }
    }

    return maxCount;
}

int main() {
    char str[] = "Hello, World!     H";
    char mostCommonChar = 'a';
    int maxCount = findMostCommonChar(str, mostCommonChar);
    cout << "The most common character is: " << mostCommonChar << endl;

}