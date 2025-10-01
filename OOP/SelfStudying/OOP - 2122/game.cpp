#include "game.h"
#include "dragon.h"
#include "flameDragon.h"
#include "seaDragon.h"

game::game() {
    dragons = {};
}

void game::input() {
    cout << "Enter num of dragons: ";
    int n;
    cin >> n;

    for (int i = 0; i < n; ++i) {
        string type;
        cout << "Enter dragon type (flame, sea): ";
        cin >> type;

        dragon *d = nullptr;
        if (type == "flame") {
            d = new flameDragon();
        } else if (type == "sea") {
            d = new seaDragon();
        } else {
            d = new dragon();
        }
        cout << "Enter info: ";
        cin >> *d;
        dragons.push_back(d);
        cout << "helo";
    }
}

void game::ouput() {
    for (auto d : dragons) {
        cout << *d;
        cout << endl;
    }
}

int game::cal_total_dmg() {
    int total_dmg = 0;
    for (auto d : dragons) {
        total_dmg += d->getDamage();
    }
    return total_dmg;
}