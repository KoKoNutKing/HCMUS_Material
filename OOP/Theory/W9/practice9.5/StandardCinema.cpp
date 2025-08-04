#include "StandardCinema.h"

StandardCinema::StandardCinema():Cinema(10,10,10) {}

StandardCinema::StandardCinema(int rows, int cols):
Cinema(rows,cols,10) {}

StandardCinema::StandardCinema(const StandardCinema &other):
Cinema(other) {}
