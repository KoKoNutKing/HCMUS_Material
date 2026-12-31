struct ptreeinfo {
  int pid;      // Mã tiến trình
  int ppid;     // Mã tiến trình cha
  int state;    // Trạng thái tiến trình
  uint64 memsize; // số byte bộ nhớ user của tiến trình
  char name[16]; // Tên tiến trình
};
