section .bss

section .data

section .text
global strchr

strchr:
    xor rcx, rcx
    test sil, sil
    je .fail_end

.for:
    mov al, [rdi + rcx]
    jmp .test1

.next:
    inc rcx
    jmp .for

.test1:
    test al, al
    jne .test2
    jmp .not_in

.test2:
    cmp al, sil
    je .return
    jmp .next

.return:
    lea rax, [rdi + rcx]
    ret

.not_in:
    mov rax, 0
    ret

.fail_end:
    mov al, [rdi + rcx]
    test al, al
    je .return
    inc rcx
    jmp .fail_end
