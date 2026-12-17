void kernel_main(void) {
    volatile unsigned short* video = (volatile unsigned short*) 0xB8000;
    const char* mensaje = "Welcome to ULIX OS";
    for (int i = 0; i < 80 * 25; i++) {
        video[i] = 0x0F20;
    }
    for (int i = 0; mensaje[i] != '\0'; i++) {
        video[i] = 0x0F00 | mensaje[i];
    }
}