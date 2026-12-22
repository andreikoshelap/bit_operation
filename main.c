#include <stdint.h>
#include <stdio.h>
#include "bits.h"

int main(void) {
    uint16_t reg = 112;
    print_binary(reg);
    printf("reg = 0x%04X\n", (unsigned)reg);
    printf("reg = %u\n", (unsigned)reg);
    reg = set_bit(reg, 2);
    print_binary(reg);
    printf("reg = 0x%04X\n", (unsigned)reg);
    printf("reg = %u\n", (unsigned)reg);
    return 0;
}