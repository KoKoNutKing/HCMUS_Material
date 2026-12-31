#include "kernel/param.h"
#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"
#include "kernel/ptree.h"

#define MAX_PROC 64

void
print_tree(struct ptreeinfo *procs, int count, int ppid, int depth)
{
  int i, j;
  for (i = 0; i < count; i++) {
    if (procs[i].ppid == ppid) {
      if (depth > 0) {
        for (j = 0; j < depth; j++) {
          printf("  ");
        }
      }
      printf("%d %s state=%d mem=%d\n", procs[i].pid, procs[i].name, procs[i].state, (int)procs[i].memsize);
      print_tree(procs, count, procs[i].pid, depth + 1);
    }
  }
}

int
main(int argc, char *argv[])
{
  struct ptreeinfo procs[MAX_PROC];
  int count;

  count = ptree(procs, MAX_PROC);
  if (count < 0) {
    fprintf(2, "pstree failed\n");
    exit(1);
  }

  // xv6 always starts with init at pid 1, which has ppid 0 (or no ppid)
  // Our getprocs handles non-existent parent by returning ppid=0
  print_tree(procs, count, 0, 0);

  exit(0);
}
