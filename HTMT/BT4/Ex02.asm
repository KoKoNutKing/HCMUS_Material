; Chuong trinh kiem tra so hoan thien
%include "io.inc"
extern getch

section .data
    tb1 db "Nhap n: ", 0
    tb_yes db "YES", 10, 0     ; So hoan thien
    tb_no db "NO", 10, 0       ; Khong phai so hoan thien
    fmt db "%d", 0

section .bss
    n resd 1                   ; So nhap vao
    tong_uoc resd 1           ; Tong cac uoc

section .text
    global main
main:
    mov ebp, esp

    ; In thong bao nhap n
    push tb1
    call printf
    add esp, 4

    ; Doc gia tri n
    push n
    push fmt
    call scanf
    add esp, 8

    ; Khoi tao tong = 0, i = 1
    mov dword [tong_uoc], 0
    mov ecx, 1

vong_lap:
    ; Neu i >= n thi dung
    mov eax, [n]
    cmp ecx, eax
    jge ket_thuc_lap

    ; Kiem tra n chia het cho i khong
    mov eax, [n]
    mov edx, 0
    div ecx

    cmp edx, 0
    jne khong_phai_uoc

    ; Neu la uoc, cong vao tong
    mov ebx, [tong_uoc]
    add ebx, ecx
    mov [tong_uoc], ebx

khong_phai_uoc:
    inc ecx
    jmp vong_lap

ket_thuc_lap:
    ; So sanh tong_uoc voi n
    mov eax, [tong_uoc]
    mov ebx, [n]
    cmp eax, ebx
    jne la_so_no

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

