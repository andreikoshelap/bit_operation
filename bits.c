#include "bits.h"

#include <stdio.h>

uint16_t set_bit(uint16_t reg, unsigned n) {
    if (n < 16) {
        reg |= (1u << n);
    }
    return reg;
}


uint16_t clear_bit(uint16_t reg, unsigned n) {
    if (n < 16) {
        reg &= ~(1u << n);
    }
    return reg;
}

uint16_t toggle_bit(uint16_t reg, unsigned n) {
    if (n < 16) {
        reg ^= (1u << n);
    }
    return reg;
}

void print_binary(uint16_t reg) {
    printf("reg = 0b");
    for (int i = 15; i >= 0; --i) {
        printf("%u", (reg >> i) & 1u);
        if (i > 0 && i % 4 == 0) {
            putchar(' ');
        }
    }
    putchar('\n');
}
