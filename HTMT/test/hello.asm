.extern printf
.extern scanf
.extern gets

.section .data
    tb1: .asciz "nhap a,b: "   // Chuỗi cần in
    tb2: .asciz "sum = %d\n"   
    tb3: .asciz "sub1 = %d\n"   
    tb4: .asciz "mul = %d\n" 
    tb5: .asciz "div = %d\n" 
    fmt: .asciz "%d"


.section .bss
    a: .space 8
    b: .space 8
    sum: .space 8
    sub1: .space 8
    mul: .space 8
    div: .space 8

.section .text
.global main

main:
    adrp x0, tb1               
    add  x0, x0, :lo12:tb1     
    bl printf               

    adrp x0, fmt
    add  x0, x0, :lo12:fmt
    adrp x1, a
    add  x1, x1, :lo12:a
    bl scanf

    adrp x0, fmt
    add  x0, x0, :lo12:fmt
    adrp x1, b
    add  x1, x1, :lo12:b
    bl scanf

    adrp x9,a
    add x9, x9, :lo12:a // x10 chua dia chi
    ldur x9, [x9] // load data gia tri cua x10

    adrp x10,b
    add x10, x10, :lo12:b // x10 chua dia chi
    ldur x10, [x10] // load data gia tri cua x10


//sum
    add x11,x9,x10
    adrp x12,sum
    add x12, x12, :lo12:sum
    str x11, [x12] // luu gia tri tong vao sum



    adrp x0, tb2             
    add  x0, x0, :lo12:tb2     

    adrp x1, sum
    add  x1, x1, :lo12:sum
    ldur x1,[x1]

    bl printf

//subsubsub
    sub x11,x9,x10
    adrp x12,sub1
    add x12, x12, :lo12:sub1
    str x11, [x12] // luu gia tri tong vao sum



    adrp x0, tb3
    add  x0, x0, :lo12:tb3

    adrp x1, sub1
    add  x1, x1, :lo12:sub1
    ldur x1,[x1]

    bl printf

    // Thoát chương trình với mã trả về 0
    mov x0, #0                 // exit code
    mov x8, #93                // syscall number for exit
    svc #0                     // gọi syscall exit
