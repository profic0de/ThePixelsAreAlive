#define GLOBAL_DEFINE(name)  __asm__(".globl " #name "\n.globaltype " #name ", i32\n" #name ":\n")
#define GLOBAL_DECLARE(name) __asm__(".globaltype " #name ", i32\n")
#define GLOBAL_GET(name, var) __asm__ volatile("global.get " #name "\n\tlocal.set %0" : "=r"(var))
#define GLOBAL_SET(name, val) __asm__ volatile("local.get %0\n\tglobal.set " #name :: "r"(val))

extern void g393(int msg, int type);
#define log(msg) g393((int)msg, 3);