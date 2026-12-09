#include "mod.h"
// Used for make TRACE=1

GLOBAL_DEFINE(trace_on);
GLOBAL_DEFINE(tracer_works);
extern int orig69495(int, int, int);

__attribute__((noinline)) void mod_trace(int n) {
    int on;
    GLOBAL_GET(trace_on, on);
    GLOBAL_SET(tracer_works, true);
    if (!on)
        return;
    char b[16];
    int i = 15;
    b[i] = 0;
    do { b[--i] = '0' + n % 10; n /= 10; } while (n);
    b[--i] = ' ';
    b[--i] = 'n';
    b[--i] = 'f';
    log(&b[i]);
}

int f69495(int type, int ev, int user) {      /* key handler */
    const char *key = (const char *)(ev + 76);
    int on; GLOBAL_GET(tracer_works, on);
    if (on) if (type == 2 && key[0] == 'F' && key[1] == '1' && key[2] == '0' && !key[3]) {
        char s[32];
        GLOBAL_GET(trace_on, on);
        GLOBAL_SET(trace_on, !on);
        if (!on) { STR(s, "toggled trace on"); }
        else { STR(s, "toggled trace off"); }
        log(s);
    }
    return orig69495(type, ev, user);
}