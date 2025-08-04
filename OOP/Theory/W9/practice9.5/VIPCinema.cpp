#include "VIPCinema.h"

VIPCinema::VIPCinema():Cinema(10,10,15), is_thursday(false) {}

VIPCinema::VIPCinema(int rows, int cols, bool is_thursday):
Cinema(rows,cols,15), is_thursday(is_thursday) {}

VIPCinema::VIPCinema(const VIPCinema &other):
Cinema(other), is_thursday(other.is_thursday) {}

double VIPCinema::cal_price_seat(int row, int col) {
    return Cinema::cal_price_seat(row, col) * (1 - 0.2 * is_thursday);
}