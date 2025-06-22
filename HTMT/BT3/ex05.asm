.section .data
    msgMenu: .asciz "\n======= Menu =======\n1. Nhap mang\n2. In mang\n3. Liet ke SNT\n4. Tim Max\n5. Trung binh cong\n0. Thoat\n===================\nChon: "
    msgNhanN: .asciz "Nhap N: "
    msgNhapArr: .asciz "Nhap a[%d]: "
    msgPrintArr: .asciz "\nMang la: "
    msgPrintPrime: .asciz "\nCac so nguyen to: "
    msgPrintMax: .asciz "\nMax: %d\n"
    msgPrintAvg: .asciz "\nTong trung binh: %d\n"
    fmt: .asciz "%d"
    fmt2: .asciz "%d "

.section .bss
    option: .space 8
    num: .space 8
    arr: .space 800


.section .text
.global main

main:
Main_Menu:
    adrp x0, msgMenu
    add x0, x0, :lo12:msgMenu
    bl printf

    // nhập num
    adrp x0, fmt
    add x0, x0, :lo12:fmt
    adrp x1, option
    add x1, x1, :lo12:option
    bl scanf

    adrp x9, option
    add x9, x9, :lo12:option
    ldr x19, [x9]         // Load the user's menu choice into x19


    cmp x19, #1
    b.eq Call_InputArray
    cmp x19, #2
    b.eq Call_PrintArray
    cmp x19, #3
    b.eq Call_ListPrime
    cmp x19, #4
    b.eq Call_FindMax
    cmp x19, #5
    b.eq Call_Average
    cmp x19, #0
    b.eq ExitProgram
    b Main_Menu

Call_InputArray:
    bl _InputArr
    b Main_Menu

Call_PrintArray:
    bl _PrintArr
    b Main_Menu

Call_ListPrime:
    bl _LietKeSNT
    b Main_Menu

Call_FindMax:
    bl _TimMax
    b Main_Menu

Call_Average:
    bl _TrungBinhCong
    b Main_Menu

ExitProgram:
    mov x0, #0
    mov x8, #93
    svc #0

    

// Function
.global _InputArr
_InputArr:
    stp x29, x30, [sp, #-16]!
    mov x29, sp

    adrp x0, msgNhanN
    add x0, x0, :lo12:msgNhanN
    bl printf

    adrp x0, fmt
    add x0, x0, :lo12:fmt
    adrp x1, num
    add x1, x1, :lo12:num
    bl scanf


    adrp x20, num
    add x20, x20, :lo12:num
    ldr x20, [x20]
    mov x21, #0
    

InputLoop:
    cmp x21, x20
    b.ge endInputLoop

    adrp x0, msgNhapArr
    add x0, x0, :lo12:msgNhapArr
    mov x1, x21
    bl printf

    adrp x0, fmt
    add x0, x0, :lo12:fmt

    mov x2, x21
    lsl x2, x2, #3
    adrp x1, arr
    add  x1, x1, :lo12:arr
    add  x1, x1, x2
    bl scanf

    add x21, x21, #1
    b InputLoop

endInputLoop:
    ldp x29, x30, [sp], #16
    ret

.global _PrintArr
_PrintArr:
    stp x29, x30, [sp, #-16]!
    mov x29, sp

    adrp x0, msgPrintArr
    add x0, x0, :lo12:msgPrintArr
    bl printf

    adrp x20, num
    add x20, x20, :lo12:num
    ldr x20, [x20]
    mov x21, #0

PrintLoop:
    cmp x21, x20
    b.ge endPrintLoop

    adrp x0, fmt2
    add x0, x0, :lo12:fmt2

    mov x2, x21
    lsl x2, x2, #3
    adrp x1, arr
    add  x1, x1, :lo12:arr
    add  x1, x1, x2
    ldr x1, [x1]
    bl printf

    add x21, x21, #1
    b PrintLoop
endPrintLoop:
    ldp x29, x30, [sp], #16
    ret
    
// Print all prime numbers in the array
.global _LietKeSNT
_LietKeSNT:
    stp x29, x30, [sp, #-16]!
    mov x29, sp

    // Print header message
    adrp x0, msgPrintPrime
    add  x0, x0, :lo12:msgPrintPrime
    bl printf

    // Load num (number of elements)
    adrp x20, num
    add  x20, x20, :lo12:num
    ldr  x20, [x20]        // x20 = num
    mov  x21, #0           // x21 = i

SNT_Loop:
    cmp x21, x20
    b.ge SNT_Done          // ngừng nếu i >= num

    // Compute arr[i] address
    mov x2, x21
    lsl x2, x2, #3         // dịch bit 3 lần sang trái (là nhân 8)
    adrp x1, arr
    add  x1, x1, :lo12:arr
    add  x1, x1, x2

    ldr  x22, [x1]         // x22 = arr[i]
    mov  x0, x22           
    bl _KiemTraSNT
    cbz x0, NotPrime       // skip nếu not prime

    // Print nếu prime number
    adrp x0, fmt2
    add  x0, x0, :lo12:fmt2
    mov  x1, x22
    bl printf

NotPrime:
    add x21, x21, #1
    b SNT_Loop

SNT_Done:
    ldp x29, x30, [sp], #16
    ret

.global _KiemTraSNT
_KiemTraSNT:
    stp x29, x30, [sp, #-16]!
    mov x29, sp

    mov x1, x0              // x1 = input
    cmp x1, #2
    b.lt NotPrime1          // < 2 is not prime

    mov x2, #2              // x2 = i = 2

CheckLoop:
    mul x3, x2, x2          // x3 = i*i
    cmp x3, x1
    b.gt YesPrime           // if i*i > x1 => ís prime

    udiv x4, x1, x2         // x4 = x1 / i
    msub x5, x4, x2, x1     // x5 = x1 - (x4 * i) = x1 % i
    cbz x5, NotPrime1

    add x2, x2, #1
    b CheckLoop

YesPrime:
    mov x0, #1
    b DoneCheck

NotPrime1:
    mov x0, #0

DoneCheck:
    ldp x29, x30, [sp], #16
    ret




.global _TimMax
_TimMax:
    stp x29, x30, [sp, #-16]!
    mov x29, sp

    adrp x20, num
    add  x20, x20, :lo12:num
    ldr  x20, [x20]
    mov  x21, #1

    adrp x1, arr
    add  x1, x1, :lo12:arr
    ldr  x0, [x1]         // x0 = max

FindMaxLoop:
    cmp x21, x20
    b.ge MaxDone

    lsl x2, x21, #3
    add x3, x1, x2
    ldr x4, [x3]

    cmp x4, x0          //nếu x4 < x0 => NoUpdate
    b.le NoUpdate
    mov x0, x4          // lớn hơn thì x0 = x4

NoUpdate:
    add x21, x21, #1
    b FindMaxLoop

MaxDone:
    adrp x5, msgPrintMax
    add  x5, x5, :lo12:msgPrintMax
    mov  x1, x0
    mov  x0, x5
    bl printf

    ldp x29, x30, [sp], #16
    ret

.global _TrungBinhCong
_TrungBinhCong:
    stp x29, x30, [sp, #-16]!
    mov x29, sp

    adrp x20, num
    add  x20, x20, :lo12:num
    ldr  x20, [x20]
    mov  x21, #0
    mov  x22, #0        // tong

AvgLoop:
    cmp x21, x20
    b.ge AvgDone

    lsl x2, x21, #3
    adrp x1, arr
    add  x1, x1, :lo12:arr
    add  x1, x1, x2
    ldr  x3, [x1]
    add  x22, x22, x3

    add x21, x21, #1
    b AvgLoop

AvgDone:
    udiv x1, x22, x20   //chia tong/num = trungBinhCong
    adrp x0, msgPrintAvg
    add  x0, x0, :lo12:msgPrintAvg
    bl printf

    ldp x29, x30, [sp], #16
    ret

