section .bss

section .data

section .text
global memcpy

memcpy:
    xor rcx, rcx

.for:
    cmp rcx, rdx
    jne .next
    jmp .return

.next:
    mov al, [rsi + rcx]
    mov [rdi + rcx], al
    inc rcx
    jmp .for

.return:
    mov rax, rdi
    ret