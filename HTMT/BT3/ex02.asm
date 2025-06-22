.section .data
    msg1: .asciz "Nhap num: "
    msgYes: .asciz "%d la so hoan thien\n"
    msgNo: .asciz "%d khong la so hoan thien\n"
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

    cmp x19, #2
    b.lt not_perfect

    mov x20, #0          // n
    mov x21, #1             // i = 2
loop:
    cmp x21, x19
    b.ge done

    udiv x22, x19, x21
    msub x23, x22, x21, x19     //chia lay du
    cmp x23, #0
    b.ne skip                   //du != 0 thi skip

    add x20, x20, x21           // bang 0 thi cong vao x20
skip:
    add x21, x21, #1
    b loop

done:
    cmp x20, x19                //neu x20(tong cac uoc) = x19(n) thi in is_perfect
    b.eq is_perfect

not_perfect:
    adrp x0, msgNo
    add x0, x0, :lo12:msgNo
    mov x1, x19
    bl printf
    b end_program

is_perfect:
    adrp x0, msgYes
    add x0, x0, :lo12:msgYes
    mov x1, x19
    bl printf

end_program:
    mov x0, #0
    mov x8, #93
    svc #0
