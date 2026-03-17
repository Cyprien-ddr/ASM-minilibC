section .bss

section .data

section .text
global memset

memset:
    xor rcx, rcx

.for:
    cmp rcx, rdx
    jne .next
    jmp .return

.next:
    mov [rdi + rcx], sil
    inc rcx
    jmp .for

.return:
    mov rax, rdi
    ret

    ; TODO - add empty string