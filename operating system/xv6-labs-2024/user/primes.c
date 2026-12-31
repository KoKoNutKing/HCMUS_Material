#include "kernel/types.h"
#include "user/user.h"

void sieve(int p_left[2]) __attribute__((noreturn));
void sieve(int p_left[2]){
    close(p_left[1]); //Chỉ đọc nên đóng đầu ghi lại
    int first_prime;

    //Số đầu tiên của p_left luôn là số nguyên tố
    if(read(p_left[0], &first_prime, sizeof(int)) <=0){
        close(p_left[0]);
        exit(0);
    }
    printf("prime %d\n", first_prime);

    //Xử lí những số lớn hơn first_prime
    int p_right[2];
    pipe(p_right);
    
    if(fork() == 0) {
        close(p_left[0]);
        sieve(p_right);
    } else{
        close(p_right[0]);
        int temp;
        while(read(p_left[0], &temp, sizeof(int)) > 0){
            if (temp % first_prime != 0){
                write(p_right[1], &temp, sizeof(int));
            }
        }
        close(p_left[0]);
        close(p_right[1]);
        wait(0);
        exit(0);
    }
}
int main(int agrc, char* agrv[]){
    if (agrc != 1){
        printf("Please input with sytax \'primes\'");
        exit(1);
    }

    int p[2];
    pipe(p);

    if (fork() == 0){
        sieve(p);
    } else{
        close(p[0]);
        for (int i = 2; i<=280; i++){
            write(p[1], &i, sizeof(int));
        }
        close(p[1]);
        wait(0);
        exit(0);
    }
    return 0;
}