#ifndef BITS_H
#define BITS_H

#include <stdint.h>

uint16_t set_bit(uint16_t reg, unsigned n);
uint16_t clear_bit(uint16_t reg, unsigned n);
uint16_t toggle_bit(uint16_t reg, unsigned n);
void print_binary(uint16_t reg);

#endif /* BITS_H */
