#include "mod.h"
// Button.Press
extern void orig9456(int self, int a, int b);
GLOBAL_DECLARE(trace_on);

void f9456(int self, int a, int b) {
    char s[24];
    int i = 23;
    unsigned n = self, v = self;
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
    int on;
    GLOBAL_GET(trace_on, on);
    if (v==59051584) GLOBAL_SET(trace_on, !on);
    orig9456(self, a, b);
    if (v==59051584) GLOBAL_SET(trace_on, on);
}