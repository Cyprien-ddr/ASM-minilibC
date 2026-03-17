section .bss ;variables

section .data ;constants

section .text ;code
global strpbrk

strpbrk:
    xor rax, rax
    xor rdx, rdx

.test1:
    test rdi, rdi
    je .ret_empty
    test rsi, rsi
    je .ret_empty

.reverse_args:  ; change arg order to => rdi : s / rsi : accept
    mov rdx, rsi
    mov rsi, rdi
    mov rdi, rdx

.test2:
    cmp byte[rsi], 0
    je .ret_empty

.for:
    push rsi ; dec the stack
    mov rsi, [rsi]
    call strchr
    pop rsi ; inc the stack

.test3:
    test rax, rax
    jne .ret

.next:
    inc rsi
    jmp .test2

.ret_empty:
    xor rax, rax
    ret

.ret:
    mov rax, rsi
    ret


; Implementation à la mano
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