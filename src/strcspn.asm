section .bss ;variables

section .data ;constants

section .text ;code
global strcspn

strcspn:
    xor rcx, rcx
    xor rdx, rdx
    mov al, [rsi]
    test al, al
    je .ret_nul

.test1:
    cmp byte [rdi], 0
    je .ret

.for
    mov al, [rsi + rcx]

.test2:
    test al, al
    je .next2
    cmp al, [rdi]
    je .ret

.next1:
    inc rcx
    jmp .test1

.next2:
    xor rcx, rcx
	inc rdi
	inc rdx
    jmp .test1

.ret:
    mov rax, rdx
    ret

.ret_nul:
    call strlen
    ret

; implementation à la mano strlen
strlen:

    xor rcx, rcx

.for:
    mov al, [rdi + rcx]
    jmp .test

.next:
    inc rcx
    jmp .for

.test:
    cmp al, 0
    je .return
    jmp .next

.return:
    mov rax,rcx
    ret
