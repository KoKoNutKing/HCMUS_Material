.section .data
    msg1: .asciz "Nhap num: "
    msgYes: .asciz "%d la so chinh phuong\n"
    msgNo: .asciz "%d khong la so chinh phuong\n"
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
    b.lt is_psquare

    mov x20, x19       // n
    mov x21, #2         // i = 2
loop:
    mul x22, x21, x21
    cmp x22, x20
    b.eq is_psquare
    b.gt done
    add x21, x21, #1
    b loop
done:
    sub x21, x21, #1
    mov x22, #3
    b not_psuare

is_psquare:
    adrp x0, msgYes
    add x0, x0, :lo12:msgYes
    mov x1, x19
    bl printf
    b end_program

not_psuare:
    adrp x0, msgNo
    add x0, x0, :lo12:msgNo
    mov x1, x19
    bl printf
    b end_program

end_program:
    mov x0, #0
    mov x8, #93
    svc #0
