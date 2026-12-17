bits 32

section .multiboot
align 4

    dd 0x1BADB002
    dd 0x00000000
    dd -(0x1BADB002 + 0x00000000)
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
    call kernel_main
.detener:
    hlt
    jmp .detener