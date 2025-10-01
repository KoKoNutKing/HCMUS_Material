#include "dragon.h"

class seaDragon: public dragon {
public:
    using dragon::dragon;
    seaDragon();
    seaDragon(string name, int level);
    int getDamage() const;    
    
};