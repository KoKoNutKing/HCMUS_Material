.section .data
    msg1: .asciz "Nhap num: "
    msgYes: .asciz "%d la so doi xung\n"
    msgNo: .asciz "%d khong la so doi xung\n"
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
    b.lt is_parlindome

    mov x20, x19       // n
    mov x21, #0       //
    mov x24, #10
    
loop:
    cmp x19, #0
    b.le compare

    udiv x22, x19, x24      // x22 = n / 10
    msub x23, x22, x24, x19 // x23 = n % 10  

    mul x21, x21, x24
    add x21, x21, x23

    mov x19, x22
    b loop
compare:
    cmp x20, x21
    b.eq is_parlindome
    b not_parlindome

is_parlindome:
    adrp x0, msgYes
    add x0, x0, :lo12:msgYes
    mov x1, x20
    bl printf
    b end_program

not_parlindome:
    adrp x0, msgNo
    add x0, x0, :lo12:msgNo
    mov x1, x20
    bl printf
    b end_program

end_program:
    mov x0, #0
    mov x8, #93
    svc #0
