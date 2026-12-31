#include "kernel/types.h"
#include "kernel/stat.h"
#include "kernel/fs.h"
#include "user/user.h"

// Hàm in thụt lề theo style: |   |--
void printf_level(int level) {
  if (level <= 0)
    exit(1);
  if (level == 1) {
    printf("├──");
    return;
  } else {
    printf("|");
    for (int i = 0; i < level - 1; i++) {
      printf("  ");
    }
    printf("└─");
  }
  return;
}

int tree(const char *path, int level, int max_depth, int only_dir) {
  if (level >= max_depth)
    return 0; // Đổi thành >= để khớp với -L 1

  int fd;
  struct dirent de;
  struct stat st;
  char buf[512], *p;

  if ((fd = open(path, 0)) < 0) {
    fprintf(2, "tree: cannot open %s\n", path);
    return 0;
  }

  if (fstat(fd, &st) < 0 || st.type != T_DIR) {
    close(fd);
    return 0;
  }

  strcpy(buf, path);
  p = buf + strlen(buf);
  *p++ = '/';

  while (read(fd, &de, sizeof(de)) == sizeof(de)) {
    if (de.inum == 0 || strcmp(de.name, ".") == 0 || strcmp(de.name, "..") == 0)
      continue;

    memmove(p, de.name, DIRSIZ);
    p[DIRSIZ] = 0;

    if (stat(buf, &st) < 0)
      continue;
    if (only_dir && st.type != T_DIR)
      continue;

    // In thụt lề và tên
    printf_level(level + 1);
    printf("%s\n", de.name);

    if (st.type == T_DIR) {
      tree(buf, level + 1, max_depth, only_dir);
    }
  }
  close(fd);
  return 0;
}

int main(int argc, char *argv[]) {
  char *path = ".";
  int max_depth = 12;
  int only_dir = 0;

  for (int i = 1; i < argc; i++) {
    if (strcmp(argv[i], "-d") == 0)
      only_dir = 1;
    else if (strcmp(argv[i], "-L") == 0 && i + 1 < argc)
      max_depth = atoi(argv[++i]);
    else
      path = argv[i];
  }

  printf("%s\n", path);
  tree(path, 0, max_depth, only_dir);

  exit(0);
  return 0;
}