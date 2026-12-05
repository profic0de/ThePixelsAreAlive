/* Function tracer. Build with:  make TRACE=1
 *
 * Every game function remembers whether it has run before. The first time a
 * function runs, it calls mod_trace(n). While logging is off, that costs
 * nothing visible, so everything the game does while idle is "already seen".
 * Press F10 in the game to turn logging on (F10 again turns it off): from then
 * on the console prints "fn N" for each function that runs for the first time.
 *
 * Use: let the game idle, press F10, click the button, read the console.
 * The first click on a button usually runs functions nothing else has run.
 *
 * (This hooks the key handler, function 69495, so don't use it together with
 * keys.c.)
 */
#include "mod.h"
GLOBAL_DEFINE(trace_on);
extern void g393(int msg, int type);         /* JS_Log_Dump: console.log */
extern int orig69495(int, int, int);

__attribute__((noinline)) void mod_trace(int n) {
    int on;
    GLOBAL_GET(trace_on, on);
    if (!on)
        return;
    char b[16];
    int i = 15;
    b[i] = 0;
    do { b[--i] = '0' + n % 10; n /= 10; } while (n);
    b[--i] = ' ';
    b[--i] = 'n';
    b[--i] = 'f';
    g393((int)&b[i], 3);
}

int f69495(int type, int ev, int user) {      /* the game's key handler */
    const char *key = (const char *)(ev + 76); /* event->code, e.g. "F10" */
    if (type == 2 && key[0] == 'F' && key[1] == '1' && key[2] == '0' && !key[3]) {
        int on;
        GLOBAL_GET(trace_on, on);
        GLOBAL_SET(trace_on, !on);
    }
    return orig69495(type, ev, user);
}