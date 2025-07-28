; Chuong trinh kiem tra so chinh phuong
%include "io.inc"
extern getch

section .data
    tb1 db "Nhap n: ", 0
    tb_yes db "YES", 10, 0    ; La so chinh phuong
    tb_no db "NO", 10, 0      ; Khong phai so chinh phuong
    fmt db "%d", 0

section .bss
    n resd 1                  ; So nhap vao

section .text
    global main
main:
    ; In thong bao nhap n
    push tb1
    call printf
    add esp, 4

    ; Doc so n
    push n
    push fmt
    call scanf
    add esp, 8

    ; Lay n vao eax
    mov eax, [n]
    ; Neu n < 0 thi khong phai so chinh phuong
    cmp eax, 0
    jl la_so_no
    ; Neu n = 0 thi la so chinh phuong
    je la_so_yes

    ; Bat dau kiem tra tu i = 1
    mov ecx, 1

vong_lap:
    ; Tinh i * i
    mov eax, ecx
    mul ecx

    ; So sanh i*i voi n
    cmp eax, [n]
    je la_so_yes    ; i*i = n
    jg la_so_no     ; i*i > n

    ; Tang i len 1
    inc ecx
    jmp vong_lap

la_so_yes:
    ; In YES
    push tb_yes
    call printf
    add esp, 4
    jmp thoat

la_so_no:
    ; In NO
    push tb_no
    call printf
    add esp, 4

thoat:
    ; Dung man hinh
    call getch
    xor eax, eax
    ret

