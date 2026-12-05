#include "mod.h"
extern void orig9456(int self, int a, int b);         /* the original Button.Press */

void f9456(int self, int a, int b) {
    char s[24];
    int i = 23;
    unsigned n = self;
    s[i] = 0;
    do { s[--i] = '0' + n % 10; n /= 10; } while (n);
    s[--i] = ' ';
    s[--i] = 'n';
    s[--i] = 'o';
    s[--i] = 't';
    s[--i] = 't';
    s[--i] = 'u';
    s[--i] = 'b';
    log(&s[i]);
    orig9456(self, a, b);                             /* then let the button do its job */
}