section .bss

section .data

section .text
global strlen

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
