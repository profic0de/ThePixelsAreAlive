#include "mod.h"
// Used for make TRACE=1

GLOBAL_DEFINE(_tps_obj);
GLOBAL_DEFINE(_tps_idx_bkp);
GLOBAL_DEFINE(trace_on);
GLOBAL_DEFINE(tracer_works);
extern int orig69495(int, int, int);
extern void g49435(int, int);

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
    char key_str[16]; STR(key_str, "F10");
    if (on) if (type == 2 && !strcmp(key_str, key)) {
        char s[32];
        GLOBAL_GET(trace_on, on);
        GLOBAL_SET(trace_on, !on);
        if (!on) { STR(s, "toggled trace on"); }
        else { STR(s, "toggled trace off"); }
        log(s);
    }
    int tps_obj; GLOBAL_GET(_tps_obj, tps_obj);
    STR(key_str, "Space");
    if (tps_obj && type == 2 && !strcmp(key_str, key)) {
        int* index = (int*)((tps_obj + 24)), idx=*index;

        if (index[0] != (*( int* )(*( int* )((tps_obj + 16)) + 12))-1) {
            GLOBAL_SET(_tps_idx_bkp, idx);
            *index = (*( int* )(*( int* )((tps_obj + 16)) + 12))-2;
            g49435(tps_obj, 0);
        } else {
            GLOBAL_GET(_tps_idx_bkp, idx);
            *index = idx-1;
            g49435(tps_obj, 0);
        }
    } if (!tps_obj) print("fallback");

    return orig69495(type, ev, user);
}

extern void gTime_set_timeScale(float a0, int method);
void fGameSpeedManager_Awake(int self, int method) {
    GLOBAL_SET(_tps_obj, self);

	gTime_set_timeScale((*( float* )((((*( int* )((self + 16))) + ((*( int* )((self + 24))) << 2)) + 16))), /*method=*/0);
}
