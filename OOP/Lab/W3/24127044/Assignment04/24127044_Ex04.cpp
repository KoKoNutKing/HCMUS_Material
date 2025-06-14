//your include statements here
#include <iostream>

#include "Date.h"

using namespace std;

int main() {
    Date date;
    date.input();
    Date yesterday = date.prevDate();
    Date tomorrow = date.nextDate();
    cout << "Yesterday: ";
    yesterday.output();
    cout << "Tomorrow: ";
    tomorrow.output();
    return 0;
}