section .bss

section .data

section .text
global strcmp

strcmp:
    xor rax, rax
    xor rcx, rcx

.for:
    mov al, [rdi + rcx]
    mov dl, [rsi + rcx]

.test1:
    cmp al, dl
    je .test2
    jl .ret_l
    jmp .ret_g

.test2:
    test al, al
    je .ret

.next:
    inc rcx
    jmp .for

.ret:
    xor rax, rax
    ret

.ret_g:
    sub al, dl
    movsx rax, al
    ret

.ret_l:
    sub dl, al
    movsx rax, dl
    neg rax
    ret
