.section .data
    msg1: .asciz "Nhap num: "
    msgYes: .asciz "YES\n"
    msgNo: .asciz "NO\n"
    fmt: .asciz "%d"

.section .bss
    num: .space 8

.section .text
.global main

main:
    adrp x0, msg1
    add x0, x0, :lo12:msg1
    bl printf

    // nhập num
    adrp x0, fmt
    add x0, x0, :lo12:fmt
    adrp x1, num
    add x1, x1, :lo12:num
    bl scanf

    adrp x19, num
    add x19, x19, :lo12:num
    ldr x19, [x19]

    // check < 2
    cmp x19, #2
    b.lt check_2

    tst x19, #1
    b.eq not_prime

    mov x20, x19            // n
    mov x21, #2             // i = 2
sqrt_loop:                  // Vong lap tinh can
    mul x22, x21, x21
    cmp x22, x20
    b.gt sqrt_done
    add x21, x21, #1
    b sqrt_loop
sqrt_done:
    sub x21, x21, #1

    mov x22, #3
prime_loop:                 // chay tu i den can n
    cmp x22, x21
    b.gt is_prime           //chay den i > căn n thì kết luận is_prime
    udiv x23, x20, x22
    msub x24, x23, x22, x20
    cbz x24, not_prime
    add x22, x22, #2       // chi check so le
    b prime_loop

check_2:
    cmp x19, #2
    b.eq is_prime
    b not_prime

is_prime:
    adrp x0, msgYes
    add x0, x0, :lo12:msgYes
    bl printf
    b end_program

not_prime:
    adrp x0, msgNo
    add x0, x0, :lo12:msgNo
    bl printf
    b end_program

end_program:
    mov x0, #0
    mov x8, #93
    svc #0
