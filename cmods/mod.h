/* Persistent state for C mods: wasm globals (not memory, so no collisions).
 *
 *   GLOBAL_DEFINE(counter);        // once, in one .c file (i32, starts at 0)
 *   GLOBAL_DECLARE(counter);       // in any other .c file that uses it
 *
 *   int n;
 *   GLOBAL_GET(counter, n);        // n = counter
 *   GLOBAL_SET(counter, n + 1);    // counter = n + 1
 *
 * Values live until the page is reloaded. For more than a few numbers, malloc a
 * block with the game's malloc (extern int g445(int);) and keep its pointer in
 * a global.
 */
#define GLOBAL_DEFINE(name)  __asm__(".globl " #name "\n.globaltype " #name ", i32\n" #name ":\n")
#define GLOBAL_DECLARE(name) __asm__(".globaltype " #name ", i32\n")
#define GLOBAL_GET(name, var) __asm__ volatile("global.get " #name "\n\tlocal.set %0" : "=r"(var))
#define GLOBAL_SET(name, val) __asm__ volatile("local.get %0\n\tglobal.set " #name :: "r"(val))

extern void g393(int msg, int type);
#define log(msg) g393((int)msg, 3);