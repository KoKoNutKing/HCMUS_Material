%include "io.inc"
extern getch

section .data
    prompt_msg  db "Nhap mot so nguyen n: ", 0
    msg_yes     db "YES", 10, 0
    msg_no      db "NO", 10, 0
    fmt_in      db "%d", 0

section .bss
    input_n     resd 1

section .text
    global main
main:
    ; In lời nhắc nhập số
    push    prompt_msg
    call    printf
    add     esp, 4

    ; Nhập số n
    push    input_n
    push    fmt_in
    call    scanf
    add     esp, 8

    ; Lấy n vào eax
    mov     eax, [input_n]

    ; Nếu n <= 1 thì không phải số nguyên tố
    cmp     eax, 1
    jle     not_prime

    ; Nếu n = 2 thì là số nguyên tố
    cmp     eax, 2
    je      is_prime

    ; Nếu n là số chẵn thì không phải số nguyên tố
    test    eax, 1
    jz      not_prime

    ; Bắt đầu kiểm tra ước lẻ từ 3
    mov     ecx, 3

check_loop:
    ; Nếu i*i > n thì dừng, n là nguyên tố
    mov     eax, ecx
    mul     eax
    cmp     eax, [input_n]
    jg      is_prime

    ; Kiểm tra n chia hết cho i không
    mov     eax, [input_n]
    mov     edx, 0
    div     ecx
    cmp     edx, 0
    je      not_prime

    ; Tăng i lên 2 để kiểm tra số lẻ tiếp theo
    add     ecx, 2
    jmp     check_loop

is_prime:
    ; In YES nếu là số nguyên tố
    push    msg_yes
    call    printf
    add     esp, 4
    jmp     exit_program

not_prime:
    ; In NO nếu không phải số nguyên tố
    push    msg_no
    call    printf
    add     esp, 4

exit_program:
    ; Đợi người dùng nhấn phím
    call    getch
    xor     eax, eax
    ret
