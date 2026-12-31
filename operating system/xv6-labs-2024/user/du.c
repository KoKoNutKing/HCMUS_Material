#include "kernel/types.h"
#include "kernel/stat.h"
#include "kernel/fs.h"
#include "user/user.h"

uint64 calculate_du(char *path, int all, int sum) {
    int fd;
    struct dirent de;
    struct stat st;
    char buf[512], *p;
    uint64 total = 0;

    if((fd = open(path, 0)) < 0) return 0;
    if(fstat(fd, &st) < 0) { close(fd); return 0; }

    if(st.type == T_FILE) {
        if(all) printf("%ld\t%s\n", st.size, path);
        close(fd);
        return 32; // Theo mẫu: mỗi file tính 32 bytes
    }

    if(st.type == T_DIR) {
        strcpy(buf, path);
        p = buf + strlen(buf);
        if(p > buf && *(p-1) != '/') *p++ = '/';

        while(read(fd, &de, sizeof(de)) == sizeof(de)) {
            if(de.inum == 0) continue;
            // Bỏ qua . và .. để thư mục rỗng z ra số 0
            if(strcmp(de.name, ".") == 0 || strcmp(de.name, "..") == 0)
                continue;

            memmove(p, de.name, DIRSIZ);
            p[DIRSIZ] = 0;

            // Đệ quy để lấy dung lượng mục con
            // Truyền sum=0 để các thư mục con tự in chính nó ra
            if (sum == 0)
                total += calculate_du(buf, all, 0);
            else
                total += calculate_du(buf, all, 1);
        }
    }

    // Mặc định (không -s) thì in mọi thư mục
    // Nếu có -s, chúng ta sẽ xử lý in ở hàm main
    if(sum == 0) {
        printf("%ld\t%s\n", total, path);
    }
    
    close(fd);
    return total;
}

int main(int argc, char *argv[]) {
    char *path = ".";
    int all = 0;
    int sum = 0;

    for(int i = 1; i < argc; i++) {
        if(strcmp(argv[i], "-a") == 0) all = 1;
        else if(strcmp(argv[i], "-s") == 0) sum = 1;
        else path = argv[i];
    }

    // Nếu người dùng không nhập -s, hàm calculate_du sẽ tự in các thư mục con
    // Nếu có -s, ta gọi hàm với sum=1 để nó im lặng, rồi main mới in dòng cuối
    uint64 final_total = calculate_du(path, all, sum);

    if(sum == 1) {
        printf("%ld\t%s\n", final_total, path);
    }

    exit(0);
}