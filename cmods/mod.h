#define GLOBAL_DEFINE(name)  __asm__(".globl " #name "\n.globaltype " #name ", i32\n" #name ":\n")
#define GLOBAL_DECLARE(name) __asm__(".globaltype " #name ", i32\n")
#define GLOBAL_GET(name, var) __asm__ volatile("global.get " #name "\n\tlocal.set %0" : "=r"(var))
#define GLOBAL_SET(name, val) __asm__ volatile("local.get %0\n\tglobal.set " #name :: "r"(val))

extern void g393(int msg, int type);
#define log(msg) g393((int)msg, 3);
#define STR(buf, lit) __str_cpy((buf), (lit), (int)sizeof(lit))

static inline void __str_cpy(char *b, const char *s, int n) {
    #pragma clang loop unroll(full)
    for (int i = 0; i < n; i++)
        b[i] = s[i];
    b[n] = 0;
}

typedef int int32_t;
typedef unsigned char uint8_t;

// *laughing out loud*
#define true 1
#define false 0
#define bool char

GLOBAL_DECLARE(trace_on);
#define trace_on trace_on
#define print(str) do { char _str[sizeof(str)]; STR(_str, str); log(_str); } while (0)
void print_i32(int32_t number);
int strcmp(char* s1, char* s2);
