#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <fstream>

using namespace std;

struct Player {
    string name;
    int numAssists, numGoals;
};

bool stringEqual(const char* str1, const char* str2) {
    while (*str1 && *str2 && *str1 == *str2) {

        ++str1;
        ++str2;
    }
    return (*str1 == '\0' && *str2 == '\0');
}

void readData(const char filename[], vector<Player> &players) {
    ifstream fin(filename);
    if (!fin.is_open()) {
        cout << "cant open" << endl;
        return;
    }
    char skip[100];
    fin.getline(skip, 100);
    string line;
    while (getline(fin, line)) {
        istringstream iss(line);
        string name, numAssists, numGoals;

        if (getline(iss, name, ',') && getline(iss, numAssists, ',') && getline(iss, numGoals, '\n')) {
            Player player;
            player.name = name;
            player.numAssists = stoi(numAssists);
            player.numGoals = stoi(numGoals);
            players.push_back(player);

        }

    }

    fin.close();
    return;
}

void print(vector<Player> players) {
    for (int i = 0; i < players.size(); ++i) {
        cout << players[i].name << ' ' << players[i].numAssists << ' ' << players[i].numGoals << endl;
    }
}

// void addCar(Car* cars, int &n) {
//     Car* car = new Car;
//     cout << "Input info" << endl;
//     cin >> car->carMake;
//     cin >> car->carModel; 
//     cin >> car->yearModel; 
//     cin >> car->quantity;
//     cin >> car->cost;

//     cars[n++] = *car;

//     cout << "done" << endl;
// }

// void sellCar(Car* cars, int n, char model[]) {
//     for (int i = 0; i < n; ++i) {
//         if (stringEqual(cars[i].carModel, model)) {
//             if (cars[i].quantity > 0) {
//                 cars[i].quantity--;
//             } else {
//                 cout << "out of stock" << endl;
//             }
//         } else {
//             cout << "not found" << endl;
//         }
//     }
// }   

// void removeCar(Car* cars, int &n, char model[]) {
//      for (int i = 0; i < n; ++i) {
//         if (stringEqual(cars[i].carModel, model)) {
//             for (int j = i; j < n - 1; ++j) {
//                 cars[j] = cars[j + 1];
//             }
//             --n;
//             return;
//         }
//     }
//     cout << "not found" << endl;
// }   

// void updateData(Car* cars, int n, const char filename[]) {
//     ofstream fout(filename, ios::out | ios::trunc);
// }

int main() {
    int numCar = 10;
    vector<Player> players;
    readData("data-1-2.txt", players);

    print(players);
}