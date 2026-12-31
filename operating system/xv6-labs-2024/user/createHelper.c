#include "kernel/types.h"
#include "user/user.h"
#include "kernel/fcntl.h"

int main() {
    int fd = open("f1", O_CREATE | O_WRONLY);
    int fd2 = open("f2", O_CREATE | O_WRONLY);
    write(fd, "apple\nbanana\ncarrot", 19);
    write(fd2, "apple\nblueberry\ncarrot\ndate", 27);
    close(fd);
    close(fd2);
    exit(0);
}