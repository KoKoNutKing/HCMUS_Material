#include "kernel/types.h"
#include "kernel/fcntl.h"
#include "user/user.h"

int main(int argc, char *argv[]) {
  int fd0, fd1;
  int n;
  char buf[512];

  if (argc != 3) {
    printf("usage: cp <src> <dst>\n");
    exit(1);
  }

  if ((fd0 = open(argv[1], O_RDONLY)) < 0) {
    printf("cp: cannot open %s\n", argv[1]);
    exit(1);
  }

  if ((fd1 = open(argv[2], O_WRONLY | O_CREATE)) < 0) {
    printf("cp: cannot create %s\n", argv[2]);
    close(fd0);
    exit(1);
  }

  while ((n = read(fd0, buf, sizeof(buf))) > 0) {
    if (write(fd1, buf, n) != n) {
      printf("cp: write error\n");
      exit(1);
    }
  }

  close(fd0);
  close(fd1);
  exit(0);
}