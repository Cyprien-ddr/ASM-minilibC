section .bss

section .data

section .text
global memmove

memmove:
    xor rcx, rcx

.for:
    cmp rcx, rdx
    je .return

.next:
    mov al, [rsi + rcx]
    mov [rdi + rcx], al
    inc rcx
    jmp .for

.return:
    mov rax, rdi
    ret