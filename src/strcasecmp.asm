section .bss

section .data

section .text
global strcasecmp

strcasecmp:
    xor rax, rax
    xor rcx, rcx

.for:
    mov al, [rdi + rcx]
    mov dl, [rsi + rcx]

.lower_case1:
    cmp al, 'Z'
    jg .lower_case2
    cmp al, 'A'
    jl .lower_case2
    add al, 32

.lower_case2:
    cmp dl, 'Z'
    jg .test1
    cmp dl, 'A'
    jl .test1
    add dl, 32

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
