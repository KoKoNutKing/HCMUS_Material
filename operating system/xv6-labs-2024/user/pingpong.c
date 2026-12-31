#include "kernel/types.h"
#include "user/user.h"

int main() {
    int p1[2], p2[2];
    char b = 'x';

    pipe(p1);
    pipe(p2);

    if (fork() == 0) {
        close(p1[1]); close(p2[0]);
        read(p1[0], &b, 1);
        printf("%d: receive ping\n", getpid());
        write(p2[1], &b, 1);
        exit(0);
    }

    close(p1[0]); close(p2[1]);
    write(p1[1], &b, 1);
    read(p2[0], &b, 1);
    printf("%d: receive pong\n", getpid());
    wait(0);
    exit(0);
}