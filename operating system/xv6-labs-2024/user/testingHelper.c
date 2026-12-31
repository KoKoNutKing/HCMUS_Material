#include "kernel/types.h"
#include "user/user.h"

int main(int argc, char *argv[]) {
  char *args[14];
  args[0] = "mkdir";
  args[1] = "d1";
  args[2] = "d1/d2";
  args[3] = "d1/d2/d3";
  args[4] = "d1/d2/d3/d4";
  args[5] = "d1/d2/d3/d4/d5";
  args[6] = "d1/d2/d3/d4/d5/d6";
  args[7] = "d1/d2/d3/d4/d5/d6/d7";
  args[8] = "d1/d2/d3/d4/d5/d6/d7/d8";
  args[9] = "d1/d2/d3/d4/d5/d6/d7/d8/d9";
  args[10] = "d1/d2/d3/d4/d5/d6/d7/d8/d9/d10";
  args[11] = "d1/d2/d3/d4/d5/d6/d7/d8/d9/d10/d11";
  args[12] = "d1/d2/d3/d4/d5/d6/d7/d8/d9/d10/d11/d12";

  args[13] = 0;

  if (fork() == 0) {
    // Child process — runs first mkdir, then exits
    exec("mkdir", args);
    exit(0);
  }
  wait(0); // Parent waits for child to finish

  char *args2[12];
  args2[0] = "mkdir";
  args2[1] = "f1";
  args2[2] = "f1/f2";
  args2[3] = "f1/f2/f3";
  args2[4] = "f1/f2/f3/f4";
  args2[5] = "f1/f2/f3/f4/f5";
  args2[6] = "f1/f2/f3/f4/f5/f6";
  args2[7] = "f1/f2/f3/f4/f5/f6/f7";
  args2[8] = "f1/f2/f3/f4/f5/f6/f7/f8";
  args2[9] = "f1/f2/f3/f4/f5/f6/f7/f8/f9";
  args2[10] = "f1/f2/f3/f4/f5/f6/f7/f8/f9/f10";
  args2[11] = 0;

  if (fork() == 0) {
    exec("mkdir", args2);
    exit(0);
  }
  wait(0);

  // char ***args3;

  // add a couple of cp tests copying README files to .txt variants
  // first copy in root directory
  char *paths[] = {
    "f1/README.txt",
    "f1/f2/README.txt",
    "f1/f2/f3/README.txt",
    "f1/f2/f3/README2.txt",
    "f1/f2/f3/f4/README.txt",
    "f1/f2/f3/f4/README2.txt",
    "f1/f2/f3/f4/f5/README.txt",
    "f1/f2/f3/f4/f5/f6/README.txt",
    0
  };

  for(int i = 0; paths[i] != 0; i++) {
    char *cpArgs[4];

    cpArgs[0] = "cp";
    cpArgs[1] = "README";
    cpArgs[2] = paths[i];
    cpArgs[3] = 0;

    if(fork() == 0) {
      exec("cp", cpArgs);
      exit(0);
    }
    wait(0);
  }


  exit(0);
}