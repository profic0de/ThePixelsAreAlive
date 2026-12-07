extern void orig49429(int self, int methodInfo);

void f49429(int self, int methodInfo) {
    float *maxOrtho = (float *)(self + 28);
    float oldMaxOrtho = *maxOrtho;

    #define PATCHED_MAX_ORTHO 1.0e30f
    *maxOrtho = 200.0;
    orig49429(self, methodInfo);

    *maxOrtho = oldMaxOrtho;
}
