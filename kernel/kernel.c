#include <stdint.h>

struct multiboot_info {
    uint32_t flags;
    uint8_t otros_campos[84];
    uint64_t direccion;
    uint32_t pitch;
    uint32_t ancho;
    uint32_t alto;
    uint8_t bits_por_pixel;
    uint8_t tipo;
} __attribute__((packed));

void kernel_main(uint32_t magic, const struct multiboot_info *info)
{
    if (magic != 0x2BADB002 || !info || !(info->flags & (1u << 12))) {
        return;
    }
    if (info->tipo != 1 || info->bits_por_pixel != 32 ||
        info->direccion > UINT32_MAX) {
        return;
        }

    for (uint32_t y = 0; y < 100 && y < info->alto; y++) {
        volatile uint32_t *fila =
            (volatile uint32_t *)((uintptr_t)info->direccion + y * info->pitch);

        for (uint32_t x = 0; x < 200 && x < info->ancho; x++) {
            fila[x] = 0xFFFFFFFFu;
        }
    }
}