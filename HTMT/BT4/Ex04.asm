; Chuong trinh kiem tra so doi xung (palindrome)
%include "io.inc"
extern getch

section .data
    tb1 db "Nhap n: ", 0
    tb_yes db "YES", 10, 0     ; La so doi xung
    tb_no db "NO", 10, 0       ; Khong la so doi xung
    fmt db "%d", 0
    zehn dd 10                 ; Gia tri 10

section .bss
    n resd 1                   ; So goc
    so_dao_nguoc resd 1        ; So sau khi dao nguoc
    so_tam resd 1              ; Bien tam de xu ly

section .text
    global main
main:
    ; Nhap so n
    push tb1
    call printf
    add esp, 4

    push n
    push fmt
    call scanf
    add esp, 8

    ; Neu n < 0 thi khong doi xung
    mov eax, [n]
    cmp eax, 0
    jl la_so_no

    ; Khoi tao bien
    mov eax, [n]
    mov [so_tam], eax
    mov dword [so_dao_nguoc], 0

vong_lap_dao_so:
    ; Neu so_tam = 0 thi dung
    mov eax, [so_tam]
    cmp eax, 0
    je ket_thuc_lap

    ; Nhan so_dao_nguoc voi 10
    mov eax, [so_dao_nguoc]
    mul dword [zehn]
    mov [so_dao_nguoc], eax

    ; Lay chu so cuoi: so_tam % 10
    mov eax, [so_tam]
    mov edx, 0
    div dword [zehn]
    mov ebx, edx

    ; Cong chu so vao so_dao_nguoc
    mov eax, [so_dao_nguoc]
    add eax, ebx
    mov [so_dao_nguoc], eax

    ; Cap nhat so_tam = so_tam / 10
    mov eax, [so_tam]
    mov edx, 0
    div dword [zehn]
    mov [so_tam], eax

    jmp vong_lap_dao_so

ket_thuc_lap:
    ; So sanh n va so_dao_nguoc
    mov eax, [n]
    mov ebx, [so_dao_nguoc]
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
    call getch
    xor eax, eax
    ret
