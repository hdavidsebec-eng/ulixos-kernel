bits 32

section .multiboot
align 4

    dd 0x1BADB002
    dd 4
    dd -(0x1BADB002 + 4)
    times 5 dd 0
    dd 0, 800, 600, 32
section .bss
align 16

stack_bottom:
    resb 16384
stack_top:

section .text
global _start
extern kernel_main

_start:
    cli
    cld
    mov esp, stack_top
    sub esp, 8
    push ebx
    push eax
    call kernel_main
.detener:
    hlt
    jmp .detener