#include "OrderList.h"

#include <fstream>

OrderList::OrderList() {
    int num = 0;
    lst = new Order[0];
}

OrderList::OrderList(const OrderList &o) {
    delete [] lst;
    num = o.num;
    lst = new Order[num];
    for (int i = 0; i < num; ++i) {
        lst[i] = o.lst[i];
    }
}

float OrderList::revenue() {
    float p = 0;
    for (int i = 0; i < num; ++i) {
        p += lst[i].price();
    }

    return p;
}


void OrderList::input() {
    int num_c;
    cout << "Number of Customer: ";
    cin >> num_c;
    num = num_c;
    lst = new Order[num];

    for (int i = 0; i < num_c; ++i) {
        lst[i].input();
    }
}

void OrderList::ouput() {
    cout << "Number of Customer: " << num << "\n";
    for (int i = 0; i < num; ++i) {
        cout << "\n";
        lst[i].ouput();
    }
}

void OrderList::printToFile(const char* file, string name) {
    ofstream fout(file);

    for (int i = 0; i < num; ++i) {
        if (lst[i].customer == name) {
            fout << "Name: " << lst[i].customer << "\n";
            fout << "Number of Drink: " << lst[i].num << "\n";
            for (int j = 0; j < lst[i].num; ++j) {
                fout << "Drink name: " << lst[i].order[j].name << "\n";
                fout << "Size (0, 1, 2): " << lst[i].order[j].size<< "\n";
                fout << "Takeaway (1, 0): " << lst[i].order[j].takeaway << "\n";
            }
            fout << "Total Price: " << lst[i].price() << "000 VND" << "\n";

        }
    }
    fout.close();
}

void OrderList::sort() {
    for (int i = 0; i < num - 1; ++i) {
        for (int j = 0; j < num - i - 1; ++j) {
            if (lst[j].customer > lst[j + 1].customer) {
                Order temp = lst[j];
                lst[j] = lst[j + 1];
                lst[j + 1] = temp;
            }
        }
    }
}