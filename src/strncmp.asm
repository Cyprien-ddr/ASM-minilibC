section .bss

section .data

section .text
global strncmp

strncmp:
    xor rax, rax
    xor rcx, rcx
    test rdx, rdx
    je .ret

.test3:
    cmp rcx, rdx
    je .ret

.for:
    mov al, [rdi + rcx]
    mov r8b, [rsi + rcx]

.test1:
    cmp al, r8b
    je .test2
    jl .ret_l
    jmp .ret_g

.test2:
    test al, al
    je .ret

.next:
    inc rcx
    jmp .test3

.ret:
    xor rax, rax
    ret

.ret_g:
    sub al, r8b
    movsx rax, al
    ret

.ret_l:
    sub r8b, al
    movsx rax, r8b
    neg rax
    ret
