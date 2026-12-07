#include "mod.h"

extern void orig49435(int self, int a);

void f49435(int self, int a) {
    struct {
        int padding[3];
        int length;
        float values[4];
    } speeds;

    speeds.length = 4;

    speeds.values[0] = 1.0f;
    speeds.values[1] = 100.0f;
    speeds.values[2] = 500.0f;
    speeds.values[3] = 0.0f;

    int *array = (int *)(self + 16);
    int original = *array;

    *array = (int)&speeds;

    orig49435(self, a);

    *array = original;
}