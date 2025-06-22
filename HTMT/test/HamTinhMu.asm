//Viet ham tinh x mu n
.section .data
	tb1: .asciz "Nhap x: "
	tb2: .asciz "Nhap n: "
	tb3: .asciz "x mu n la: %d\n"
	fmt: .asciz "%d"
.section .bss
	x: .space 8
	n: .space 8
	kq: .space 8
.section .text
.global main
main:
	//xuat tb1
	adrp x0,tb1
	add x0,x0,:lo12:tb1
	bl printf

	//nhap x
	adrp x0,fmt
	add x0,x0,:lo12:fmt
	adrp x1,x
	add x1,x1,:lo12:x
	bl scanf

	//xuat tb2
	adrp x0,tb2
	add x0,x0,:lo12:tb2
	bl printf

	//nhap n
	adrp x0,fmt
	add x0,x0,:lo12:fmt
	adrp x1,n
	add x1,x1,:lo12:n
	bl scanf

	//goi ham _TinhMu
	adrp x0,x
	add x0,x0,:lo12:x
	ldur x0,[x0]

	adrp x1,n
	add x1,x1,:lo12:n
	ldur x1,[x1]

	bl _TinhMu
	//Luu kq tra ve (trong x0) vao kq
	adrp x9,kq
	add x9,x9,:lo12:kq
	stur x0,[x9]
	mov x19,x0 // x19 = x0 

	//xuat ket qua
	adrp x0,tb3
	add x0,x0,:lo12:tb3
	mov x1,x19
	bl printf

	//ket thuc
	mov x0,#0
	mov x8,#93
	svc #9

//=============== Ham ============
//Dau thu tuc
.global _TinhMu
_TinhMu:
	//backup x30 (chua dia chi quay ve)
	SUB x28,x28,#8
	str x30,[x28] 
	//backup cac thanh ghi khac
	SUB x28,x28,#8
	str x19,[x28] 
	SUB x28,x28,#8
	str x20,[x28] 

//Than thu tuc
	//khoi tao vong lap
	mov x19, #1 // T = 1
	mov x20, #1 // i = 1
_TinhMu.Loop:
	mul x19,x19,x0 // T = T * x
	add x20,x20,#1 // i++
	cmp x20,x1 // Neu i <= n thi Lap
	b.le _TinhMu.Loop

	//Gan ket qua tra ve vao x0
	mov x0,x19 // x0 = x19

//Cuoi thu tuc
	//Restore cac thanh ghi
	ldr x20,[x28]
	add x28,x28,#8
	ldr x19,[x28]
	add x28,x28,#8
	ldr x30,[x28]
	add x28,x28,#8

	//quay ve
	ret
