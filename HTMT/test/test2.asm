.section .data
    input: .asciz "nhap: "
    input2: .asciz "a[%d]: "
    output: .asciz "ket qua: "
    output2: .asciz "%d "
    fmt: .asciz "%d"
    fmt2: .asciz "%d"

.section .bss
    num: .space 8
    arr: .space 80

.section .text
.global main

main:
    adrp x0, input
    add x0, x0, :lo12:input
    bl printf

    //nhap n
    adrp x0, fmt
    add x0, x0, :lo12:fmt
    adrp x1, num
    add x1, x1, :lo12:num
    bl scanf

    //n -> x19
    adrp x19, num
    add x19, x19, :lo12:num
    ldur x19, [x19]

    //dia chi cua mang -> x20
    adrp x20, arr
    add x20, x20, :lo12:arr

    mov x21, #0
Loop_in:
    adrp x0, input2
    add x0, x0, :lo12:input2
    mov x1, x21
    bl printf

    adrp x0, fmt
    add x0, x0, :lo12:fmt
    mov x1, x20
    bl scanf

    add x20, x20, #8
    add x21, x21, #1

    cmp x21, x19
    b.lt Loop_in

end_input:
    adrp x0, output
    add x0, x0, :lo12:output
    bl printf

    mov x0, #0
    bl fflush

    adrp x20, arr
    add x20, x20, :lo12:arr

    mov x21, #0
Loop_out:
    adrp x0, fmt
    add x0, x0, :lo12:fmt
    ldur x1, [x20]
    bl printf

    mov x0, #0
    bl fflush

    add x20, x20, #8
    add x21, x21, #1

	cmp x21,x19
	b.lt Loop_out


    mov x0, #0                 // exit code
    mov x8, #93                // syscall number for exit
    svc #0    





