#include "Employee.h"
#include "OfficeEmployee.h"
#include "Worker.h"
#include "Company.h"

#include <string>

using namespace std;

int main() {
    Worker w1;
    Worker w2("Alice", Date(1,2,2023), "abc.com", 2);
    Worker w3(w2);
    w1.print();
    w2.print();
    w3.print();

    Company c1;
    c1.input();
    c1.print();
}