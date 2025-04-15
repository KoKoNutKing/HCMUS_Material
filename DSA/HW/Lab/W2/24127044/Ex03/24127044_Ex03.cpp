#include <iostream>
#include "func.h"

using namespace std;

int main() {
    char str[100]; // Assuming max 100 characters for simplicity

    cout << "Enter a string: ";
    cin.getline(str, 100); // Read the full line

    int length = 0;
    while (str[length] != '\0') {
        length++; // Find string length manually (since it's a char array)
    }

    if (isPalindrome(0, length - 1, str)) {
        cout << "The string is a palindrome.\n";
    } else {
        cout << "The string is NOT a palindrome.\n";
    }

    return 0;
}
