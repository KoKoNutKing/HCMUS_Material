#include <iostream>
#include <cstring>

int main() {
    char s[] = "1:2,3,4";
    char *tmp = nullptr;
    char *p = strtok_s(s, ":", &tmp);
    std::cout << p << std::endl;
    std::cout << tmp << std::endl;

    return 0;
}