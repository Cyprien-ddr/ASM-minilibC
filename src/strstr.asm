section .bss

section .data

section .text
global strstr

strstr:
	xor rcx, rcx
	mov al, [rsi]
	test al, al
	je .fail_ret

.for:
    mov dl, [rdi]
    test dl, dl
	je .ret2
	mov al, [rsi]
	cmp [rdi], al
	je .first

.next:
	inc rdi
	jmp .for

.test1:
	mov al, [rsi + rcx]
	test al, al
	je .ret1
	cmp [rdi], al
	jne .nope

.next2:
	inc rcx
	inc rdi
	jmp .test1

.first:
	mov rdx, rdi
	jmp .test1

.nope:
	xor rcx, rcx
	jmp .for

.ret1:
	mov rax, rdx
	ret

.ret2:
	xor rax, rax
	ret

.fail_ret:
	mov rax, rdi
	ret
