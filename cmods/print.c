#include "mod.h"

void print_i32(int32_t number) {
    char buffer[13], *ptr = buffer; *ptr-- = 0;
    bool is_signed = false;
    if (number < 0) // -2147483648
        is_signed = true, number *= -1;
    
    do { *ptr-- = '0' + number % 10; number /= 10; } while (number);

    if (is_signed) *ptr-- = '-';

    log(++ptr);
}

int strcmp(char* s1, char* s2) {
    while (*s1++==*s2++)
        if (!s1[-1]) return 0;
    
    return (uint8_t)s1[-1] - (uint8_t)s2[-1];
}