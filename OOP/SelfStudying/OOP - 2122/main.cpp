#include "game.h"
#include "dragon.h"

using namespace std;

int main() {
    game g;
    g.input();
    g.ouput();
    cout << g.cal_total_dmg();
}