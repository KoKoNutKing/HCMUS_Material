; Chuong trinh xu ly mang voi cac chuc nang qua menu
; Moi chuc nang duoc viet thanh mot ham rieng

%include "io.inc"
extern getch

; Khai bao cac ham
global main
global nhap_mang
global xuat_mang
global liet_ke_snt
global tim_max
global tinh_tbc
global kiem_tra_so_nguyen_to

section .data
    ; Cac chuoi in ra man hinh
    menu db 10, "---------- MENU ----------", 10
         db "1. Nhap mang", 10
         db "2. Xuat mang", 10
         db "3. Liet ke so nguyen to", 10
         db "4. Tim gia tri lon nhat", 10
         db "5. Tinh trung binh cong", 10
         db "0. Thoat", 10
         db "--------------------------", 10
         db "Lua chon cua ban: ", 0

    tb_nhap_n   db "Nhap so phan tu n: ", 0
    tb_nhap_pt  db "a[%d] = ", 0
    tb_xuat_mang db 10, "Mang vua nhap: ", 0
    tb_liet_ke  db 10, "Cac so nguyen to trong mang: ", 0
    tb_max      db 10, "Gia tri lon nhat trong mang: %d", 10, 0
    tb_tbc      db 10, "Trung binh cong cac phan tu: %d", 10, 0
    tb_rong     db " ", 0
    tb_chua_nhap db 10, "!! Vui long nhap mang truoc (chuc nang 1).", 10, 0

    fmt_d       db "%d", 0
    zehn        dd 10

section .bss
    n       resd 1
    arr     resd 100
    lua_chon resd 1
    da_nhap_mang resd 1

section .text

; Ham chinh chay menu
main:
    mov dword [da_nhap_mang], 0

vong_lap_menu:
    push menu
    call printf
    add esp, 4
    
    push lua_chon
    push fmt_d
    call scanf
    add esp, 8

    mov eax, [lua_chon]
    cmp eax, 0
    je thoat_chuong_trinh

    cmp eax, 1
    je cn1

    cmp dword [da_nhap_mang], 0
    je chua_nhap

    cmp eax, 2
    je cn2
    cmp eax, 3
    je cn3
    cmp eax, 4
    je cn4
    cmp eax, 5
    je cn5

    jmp vong_lap_menu

cn1:
    call nhap_mang
    jmp vong_lap_menu
cn2:
    call xuat_mang
    jmp vong_lap_menu
cn3:
    call liet_ke_snt
    jmp vong_lap_menu
cn4:
    call tim_max
    jmp vong_lap_menu
cn5:
    call tinh_tbc
    jmp vong_lap_menu

chua_nhap:
    push tb_chua_nhap
    call printf
    add esp, 4
    call getch
    jmp vong_lap_menu

thoat_chuong_trinh:
    xor eax, eax
    ret

; Ham nhap mang
nhap_mang:
    push tb_nhap_n
    call printf
    add esp, 4
    push n
    push fmt_d
    call scanf
    add esp, 8

    mov esi, 0
    mov ebx, arr
nhap_pt_loop:
    cmp esi, [n]
    jge nhap_xong

    push esi
    push tb_nhap_pt
    call printf
    add esp, 8
    
    push ebx
    push fmt_d
    call scanf
    add esp, 8

    add ebx, 4
    inc esi
    jmp nhap_pt_loop

nhap_xong:
    mov dword [da_nhap_mang], 1
    ret

; Ham xuat mang
xuat_mang:
    push tb_xuat_mang
    call printf
    add esp, 4

    mov esi, 0
    mov ebx, arr
xuat_pt_loop:
    cmp esi, [n]
    jge xuat_xong

    push dword [ebx]
    push fmt_d
    call printf
    add esp, 8
    
    push tb_rong
    call printf
    add esp, 4

    add ebx, 4
    inc esi
    jmp xuat_pt_loop

xuat_xong:
    ret

; Ham liet ke cac so nguyen to
liet_ke_snt:
    push tb_liet_ke
    call printf
    add esp, 4
    
    mov esi, 0
    mov ebx, arr
liet_ke_loop:
    cmp esi, [n]
    jge liet_ke_xong

    push dword [ebx]
    call kiem_tra_so_nguyen_to
    add esp, 4

    cmp eax, 1
    jne khong_in

    push dword [ebx]
    push fmt_d
    call printf
    add esp, 8
    push tb_rong
    call printf
    add esp, 4

khong_in:
    add ebx, 4
    inc esi
    jmp liet_ke_loop
liet_ke_xong:
    ret

; Ham kiem tra so nguyen to
kiem_tra_so_nguyen_to:
    push ebp
    mov ebp, esp
    mov eax, [ebp+8]

    cmp eax, 1
    jle khong_phai_snt
    cmp eax, 2
    je la_snt
    test eax, 1
    jz khong_phai_snt

    mov ecx, 3
kt_snt_loop:
    mov eax, ecx
    mul eax
    cmp eax, [ebp+8]
    jg la_snt

    mov eax, [ebp+8]
    mov edx, 0
    div ecx
    cmp edx, 0
    je khong_phai_snt

    add ecx, 2
    jmp kt_snt_loop

la_snt:
    mov eax, 1
    jmp kt_snt_xong
khong_phai_snt:
    mov eax, 0
kt_snt_xong:
    pop ebp
    ret

; Ham tim gia tri lon nhat trong mang
tim_max:
    mov ebx, arr
    mov eax, [ebx]
    mov esi, 1
tim_max_loop:
    cmp esi, [n]
    jge tim_max_xong
    
    add ebx, 4
    cmp eax, [ebx]
    jge khong_update
    
    mov eax, [ebx]
    
khong_update:
    inc esi
    jmp tim_max_loop

tim_max_xong:
    push eax
    push tb_max
    call printf
    add esp, 8
    ret

; Ham tinh trung binh cong
tinh_tbc:
    mov edi, 0
    mov esi, 0
    mov ebx, arr
tinh_tbc_loop:
    cmp esi, [n]
    jge tinh_tbc_xong
    
    add edi, [ebx]
    
    add ebx, 4
    inc esi
    jmp tinh_tbc_loop

tinh_tbc_xong:
    mov eax, edi
    mov edx, 0
    mov ecx, [n]
    div ecx
    
    push eax
    push tb_tbc
    call printf
    add esp, 8
    ret
