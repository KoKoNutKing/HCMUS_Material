.section .data
    msg1: .asciz "Nhap so num1: "
    msg2: .asciz "Nhap so num2: "
    msg3: .asciz "Nhap sai chuc nang!"
    fmt: .asciz "%d"
    kq: .asciz "%d %c %d = %d\n"
    menu: .asciz "\n======= Menu =======\n1. Tong\n2. Hieu\n3. Tich\n4. Thuong\n5. Thoat\n===================\nChon: "
.section .bss
    num1: .space 8
    num2: .space 8
    chon: .space 8

.section .text
.global main

main:
    //xuat msg1
    adrp x0, msg1
    add x0, x0, :lo12:msg1
    bl printf

    //Nhap a
    adrp x0, fmt
    add x0, x0, :lo12:fmt
    adrp x1, num1
    add x1, x1, :lo12:num1
    bl scanf

    //xuat msg2
    adrp x0, msg2
    add x0, x0, :lo12:msg2
    bl printf

    //Nhap b
    adrp x0, fmt
    add x0, x0, :lo12:fmt
    adrp x1, num2
    add x1, x1, :lo12:num2
    bl scanf
xuatmenu:
    //Xuat menu
    adrp x0, menu
    add x0, x0, :lo12:menu
    bl printf

    //Nhap chon
    adrp x0, fmt
    add x0, x0, :lo12:fmt
    adrp x1, chon
    add x1, x1, :lo12:chon
    bl scanf

    //Load chon x9
    adrp x9, chon
    add x9, x9, :lo12:chon
    ldur x9, [x9]

    //Kiem tra chon
    cmp x9,#1
    b.eq Tong
    cmp x9,#2
    b.eq Hieu
    cmp x9,#3
    b.eq Tich
    cmp x9,#4
    b.eq Thuong
    cmp x9,#5
    b.eq Thoat
    //xuat msg3
    adrp x0, msg3
    add x0, x0, :lo12:msg3
    bl printf
    b xuatmenu


Tong:
    adrp x9, num1
    add x9, x9, :lo12:num1
    ldur x9, [x9]
    adrp x10, num2
    add x10, x10, :lo12:num2
    ldur x10, [x10]
    add x11, x9, x10 // tong

    adrp x0, kq
    add x0, x0, :lo12:kq
    mov x1, x9
    mov x2,'+'
    mov x3, x10
    mov x4, x11
    bl printf
    b xuatmenu //quay lai menu

Hieu:
    adrp x9, num1
    add x9, x9, :lo12:num1
    ldur x9, [x9]
    adrp x10, num2
    add x10, x10, :lo12:num2
    ldur x10, [x10]
    sub x11, x9, x10 // hieu

    adrp x0, kq
    add x0, x0, :lo12:kq
    mov x1, x9
    mov x2,'-'
    mov x3, x10
    mov x4, x11
    bl printf
    b xuatmenu //quay lai menu


Tich:
    adrp x9, num1
    add x9, x9, :lo12:num1
    ldur x9, [x9]
    adrp x10, num2
    add x10, x10, :lo12:num2
    ldur x10, [x10]
    mul x11, x9, x10 // hieu

    adrp x0, kq
    add x0, x0, :lo12:kq
    mov x1, x9
    mov x2,'*'
    mov x3, x10
    mov x4, x11
    bl printf
    b xuatmenu //quay lai menu

Thuong:
    adrp x9, num1
    add x9, x9, :lo12:num1
    ldur x9, [x9]
    adrp x10, num2
    add x10, x10, :lo12:num2
    ldur x10, [x10]
    sdiv x11, x9, x10 // thuong

    adrp x0, kq
    add x0, x0, :lo12:kq
    mov x1, x9
    mov x2,'/'
    mov x3, x10
    mov x4, x11
    bl printf
    b xuatmenu //quay lai menu

Thoat:
    mov x0, #0
    mov x8, #93
    svc #0
