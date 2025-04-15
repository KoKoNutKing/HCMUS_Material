#include <iostream>
#include <string>
#include <fstream>

using namespace std;

struct Car {
    char carMake[16];
    char carModel[16];
    int yearModel, quantity;
    double cost;
};

bool stringEqual(const char* str1, const char* str2) {
    while (*str1 && *str2 && *str1 == *str2) {

        ++str1;
        ++str2;
    }
    return (*str1 == '\0' && *str2 == '\0');
}

void readData(const char filename[], Car* cars, int n) {
    ifstream fin(filename);
    if (!fin.is_open()) {
        cout << "cant open" << endl;
        return;
    }
    char skip[100];
    fin.getline(skip, 100);
    for (int i = 0; i < n; ++i) {
        if (!(fin >> cars[i].carMake >> cars[i].carModel >> cars[i].yearModel >> cars[i].quantity >> cars[i].cost)) {
            cout << "Read error" << endl;
            break;
        }
    }
    fin.close();
    return;
}

void print(Car* cars, int n) {
    for (int i = 0; i < n; ++i) {
        cout << cars[i].carMake << ' ' << cars[i].carModel << endl;
    }
}

void addCar(Car* cars, int &n) {
    Car* car = new Car;
    cout << "Input info" << endl;
    cin >> car->carMake;
    cin >> car->carModel; 
    cin >> car->yearModel; 
    cin >> car->quantity;
    cin >> car->cost;

    cars[n++] = *car;

    cout << "done" << endl;
}

void sellCar(Car* cars, int n, char model[]) {
    for (int i = 0; i < n; ++i) {
        if (stringEqual(cars[i].carModel, model)) {
            if (cars[i].quantity > 0) {
                cars[i].quantity--;
            } else {
                cout << "out of stock" << endl;
            }
        } else {
            cout << "not found" << endl;
        }
    }
}   

void removeCar(Car* cars, int &n, char model[]) {
     for (int i = 0; i < n; ++i) {
        if (stringEqual(cars[i].carModel, model)) {
            for (int j = i; j < n - 1; ++j) {
                cars[j] = cars[j + 1];
            }
            --n;
            return;
        }
    }
    cout << "not found" << endl;
}   

void updateData(Car* cars, int n, const char filename[]) {
    ofstream fout(filename, ios::out | ios::trunc);
    
}

int main() {
    int numCar = 10;
    Car cars[100];
    char remove[16] = "Camry";
    readData("data-1-1.txt", cars, numCar);
    addCar(cars, numCar);

    removeCar(cars, numCar, remove);
    print(cars, numCar);
}