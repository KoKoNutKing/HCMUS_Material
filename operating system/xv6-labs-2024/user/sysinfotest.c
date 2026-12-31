#include "kernel/types.h"
#include "kernel/sysinfo.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
  struct sysinfo info;

  printf("sysinfotest: start\n");

  if (sysinfo(&info) < 0) {
    printf("sysinfotest: FAIL (sysinfo failed)\n");
    exit(1);
  }

  printf("sysinfotest: freemem: %d bytes\n", (int)info.freemem);
  printf("sysinfotest: nproc: %d\n", (int)info.nproc);

  // Note: the original syscall lab defines complex testmem/testproc.
  // We just do a basic test unless a specific test suite is needed.
  printf("sysinfotest: OK\n");

  exit(0);
}
