// Gerado com GCC -S apenas por curiosidade e estudo.
.file	"calc_soma_todos_elementos_matriz.c"
	.intel_syntax noprefix
	.text
	.section	.rodata
.LC0:
	.string	"\nMatriz gerada: "
.LC1:
	.string	"%d "
.LC2:
	.string	"N\303\272mero total: "
.LC3:
	.string	"%d \n"
	.text
	.globl	"main"
	.type	"main", @function
"main":
.LFB6:
	.cfi_startproc
	push	rbp
	.cfi_def_cfa_offset 16
	.cfi_offset 6, -16
	mov	rbp, rsp
	.cfi_def_cfa_register 6
	sub	rsp, 432
	mov	rax, QWORD PTR fs:40
	mov	QWORD PTR -8[rbp], rax
	xor	eax, eax
	mov	edi, 0
	call	"time"@PLT
	mov	edi, eax
	call	"srand"@PLT
	mov	DWORD PTR -428[rbp], 0
	jmp	.L2
.L5:
	mov	DWORD PTR -424[rbp], 0
	jmp	.L3
.L4:
	call	"rand"@PLT
	mov	ecx, eax
	movsxd	rax, ecx
	imul	rax, rax, 1717986919
	shr	rax, 32
	mov	edx, eax
	sar	edx, 2
	mov	eax, ecx
	sar	eax, 31
	sub	edx, eax
	mov	eax, edx
	sal	eax, 2
	add	eax, edx
	add	eax, eax
	sub	ecx, eax
	mov	edx, ecx
	mov	eax, DWORD PTR -424[rbp]
	movsxd	rsi, eax
	mov	eax, DWORD PTR -428[rbp]
	movsxd	rcx, eax
	mov	rax, rcx
	sal	rax, 2
	add	rax, rcx
	add	rax, rax
	add	rax, rsi
	mov	DWORD PTR -416[rbp+rax*4], edx
	add	DWORD PTR -424[rbp], 1
.L3:
	cmp	DWORD PTR -424[rbp], 9
	jle	.L4
	add	DWORD PTR -428[rbp], 1
.L2:
	cmp	DWORD PTR -428[rbp], 9
	jle	.L5
	lea	rax, .LC0[rip]
	mov	rdi, rax
	call	"puts"@PLT
	mov	DWORD PTR -428[rbp], 0
	jmp	.L6
.L9:
	mov	DWORD PTR -424[rbp], 0
	jmp	.L7
.L8:
	mov	eax, DWORD PTR -424[rbp]
	movsxd	rcx, eax
	mov	eax, DWORD PTR -428[rbp]
	movsxd	rdx, eax
	mov	rax, rdx
	sal	rax, 2
	add	rax, rdx
	add	rax, rax
	add	rax, rcx
	mov	eax, DWORD PTR -416[rbp+rax*4]
	lea	rdx, .LC1[rip]
	mov	esi, eax
	mov	rdi, rdx
	mov	eax, 0
	call	"printf"@PLT
	add	DWORD PTR -424[rbp], 1
.L7:
	cmp	DWORD PTR -424[rbp], 9
	jle	.L8
	mov	edi, 10
	call	"putchar"@PLT
	add	DWORD PTR -428[rbp], 1
.L6:
	cmp	DWORD PTR -428[rbp], 9
	jle	.L9
	lea	rax, .LC2[rip]
	mov	rdi, rax
	call	"puts"@PLT
	mov	DWORD PTR -428[rbp], 0
	jmp	.L10
.L13:
	mov	DWORD PTR -424[rbp], 0
	jmp	.L11
.L12:
	mov	eax, DWORD PTR -424[rbp]
	movsxd	rcx, eax
	mov	eax, DWORD PTR -428[rbp]
	movsxd	rdx, eax
	mov	rax, rdx
	sal	rax, 2
	add	rax, rdx
	add	rax, rax
	add	rax, rcx
	mov	eax, DWORD PTR -416[rbp+rax*4]
	add	DWORD PTR -420[rbp], eax
	add	DWORD PTR -424[rbp], 1
.L11:
	cmp	DWORD PTR -424[rbp], 9
	jle	.L12
	add	DWORD PTR -428[rbp], 1
.L10:
	cmp	DWORD PTR -428[rbp], 9
	jle	.L13
	mov	eax, DWORD PTR -420[rbp]
	lea	rdx, .LC3[rip]
	mov	esi, eax
	mov	rdi, rdx
	mov	eax, 0
	call	"printf"@PLT
	mov	eax, 0
	mov	rdx, QWORD PTR -8[rbp]
	sub	rdx, QWORD PTR fs:40
	je	.L15
	call	"__stack_chk_fail"@PLT
.L15:
	leave
	.cfi_def_cfa 7, 8
	ret
	.cfi_endproc
.LFE6:
	.size	"main", .-"main"
	.ident	"GCC: (GNU) 16.2.1 20261122"
	.section	.note.GNU-stack,"",@progbits
