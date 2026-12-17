ENTRY(_start)

SECTIONS
{
     . = 1M;
     .multiboot : {KEEP(*(.multiboot)) }
     .text : { *(.text) }
     .rodata : { *(.rodata) }
     .data ALIGN(4096) : { *(.data*) }
     .bss ALIGN(4096) : { *(COMMON) *(.bss*) }
}