# ThePixelsAreAlive

### Dependencies:
```sh
# arch
sudo pacman -S wabt clang lld llvm python make wget brotli git

# debian/ubuntu
sudo apt install wabt clang lld llvm python3 make wget brotli git

# fedora
sudo dnf install wabt clang lld llvm python3 make wget brotli git
```
---
### Installation:
```sh
# downloads all the stuff from itch.io
make download

# splits the .wasm file into src/
make split
```
---
### Modding:
```sh
# will take the function 1234 to the mods/ folder (in .wat format),
# also this file will behave like a mod
make fn F=1234
# will copy the MapBounds_SetSize function into decompiled/ as a .c file
make fn_c F=MapBounds_SetSize
# will show all the info about the function
make fn_get F=MapBounds_SetSize
```
Mods can be written in cmods/ (in .c) there are a few examples.
The `log(str)` func will print a null terminated string to the terminal.
No globals or constants can be used while making `.c` mods so instead use functions from `"mod.h"` to make them.
#### mod.h:
`"1234"` are counted as constants so they cannot be used (thanks clang), static variables cannot be used too.
```c
GLOBAL_DEFINE(name); // Will declare a global
GLOBAL_DECLARE(name); // Will use a declared global (similar to extern kw)
GLOBAL_GET(name, var); // Will store the value of a global in a var 
GLOBAL_SET(name, val); // Will set the value of a global to a var's value
STR(dest, str); // Will copy the string to a destination (thanks to clang), so it's like the only way of storing string without assigning each character
print(str); // Will print a constant string to the console
log(str); // Will print a null terminated string to the console
```
#### Example:
```c
#include "mod.h"
// Taking the original function
// This way we make smth like a hook
extern void orig9456(int self, int a, int b);

// This will overwrite the calls of function 9456 to this function (original 9456 stays untouched)
void f9456(int self, int a, int b) {
    // Printing to console
    print("damn");
    // Calling the original function
    orig9456(self, a, b);
}
```
#### Tracer:
will essentially inject the function `mod_trace` on call of any function, the `mod_trace` will run ****once**** per function right before it's body gets executed, by default F10 is used to toggle on and off the trace output.

The `mod_tracer` call will only get inlined if compiled with:
```sh
make TRACE=1
```

---
### Compilation:
```sh
make
make run
```
---