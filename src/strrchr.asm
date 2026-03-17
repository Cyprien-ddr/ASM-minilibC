section .bss

section .data

section .text
global strrchr

strrchr:
    xor rcx, rcx
    mov rbx, -1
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
    jmp .return

.test2:
    cmp al, sil
    je .get_value
    jmp .next

.return:
    cmp rbx, -1
    je .not_in
    lea rax, [rdi + rbx]
    ret

.get_value:
    mov rbx, rcx
    jmp .next


.not_in:
    xor rax, rax ; set to NULL
    ret

.fail_end:
    mov al, [rdi + rcx]
    test al, al
    je .fail_return
    inc rcx
    jmp .fail_end

.fail_return:
    lea rax, [rdi + rcx]
    ret