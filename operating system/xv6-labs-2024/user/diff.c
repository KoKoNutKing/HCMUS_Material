#include "kernel/types.h"
#include "user/user.h"

// Hàm đọc một dòng, loại bỏ ký tự xuống dòng ở cuối để dễ định dạng
int get_line(int fd, char *buf, int max) {
    int i = 0;
    char c;
    while (i < max - 1) {
        int n = read(fd, &c, 1);
        if (n <= 0) break;
        if (c == '\n') break; // Không lưu \n vào buffer
        buf[i++] = c;
    }
    buf[i] = '\0';
    return (i == 0 && read(fd, &c, 0) < 0) ? -1 : i; 
}

int main(int argc, char *argv[]) {
    char *f1_name = 0, *f2_name = 0;
    int quiet = 0;

    if (argc < 3 || argc > 4) {
        fprintf(2, "Usage: diff file1 file2 [-q]\n");
        exit(1);
    }

    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "-q") == 0) quiet = 1;
        else if (!f1_name) f1_name = argv[i];
        else if (!f2_name) f2_name = argv[i];
    }

    int fd1 = open(f1_name, 0);
    int fd2 = open(f2_name, 0);
    if (fd1 < 0 || fd2 < 0) {
        fprintf(2, "diff: cannot open file\n");
        exit(1);
    }

    char line1[512], line2[512];
    int n1, n2;
    int line_count = 0;
    int different = 0;

    while (1) {
        line_count++;
        n1 = get_line(fd1, line1, sizeof(line1));
        n2 = get_line(fd2, line2, sizeof(line2));

        // Cả hai cùng hết file
        if (n1 <= 0 && n2 <= 0 && read(fd1, line1, 0) == 0 && read(fd2, line2, 0) == 0) 
            break;

        // Xử lý nội dung hiển thị khi một file hết dòng (EOF)
        char *display1 = (n1 <= 0) ? "EOF" : line1;
        char *display2 = (n2 <= 0) ? "EOF" : line2;

        // So sánh: nếu khác nhau (bao gồm cả trường hợp 1 bên là EOF)
        if (strcmp(display1, display2) != 0) {
            if (quiet) {
                printf("diff: files differ\n");
                close(fd1); close(fd2);
                exit(0);
            }
            // In theo format mẫu: f1:2: < banana
            printf("%s:%d: < %s\n", f1_name, line_count, display1);
            printf("%s:%d: > %s\n", f2_name, line_count, display2);
            different++;
        }
        
        if (n1 <= 0 && n2 <= 0) break;
    }
    if (different == 0) {
        printf("diff: files are identical\n");
    }
    close(fd1);
    close(fd2);
    exit(0);
}