#include <iostream>

#include "ABCFarm.h"
#include "Animal.h"

using namespace std;

int main() {
    try {
        Goat g1;
        g1.ToString();

        Goat g2(4,2);
        g2.ToString();

        DairyCow c1(202020,2);
        c1.ToString();

        DairyCow c2(c1);
        c2.ToString();

        ABCFarm f1;
        f1.Input();
        f1.Input();
        f1.Input();

        f1.Output();

        f1.OutputByAge(1,3);

    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
}