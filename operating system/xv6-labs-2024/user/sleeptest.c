#include "kernel/types.h"  // <--- Phải đưa dòng này lên đầu tiên
#include "user/user.h"     // <--- Dòng này theo sau 
int main() { 
    printf("Sleeping for 100 ticks...\n"); 
    sleep(100); // ngủ khoảng 1 giây 
    printf("Woke up!\n"); 
    exit(0); 
}
