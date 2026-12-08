extern void origCameraController_Update(int self, int methodInfo);

void fCameraController_Update(int self, int methodInfo) {
    float *maxOrtho = (float *)(self + 28);
    float oldMaxOrtho = *maxOrtho;

    #define PATCHED_MAX_ORTHO 1.0e30f
    *maxOrtho = PATCHED_MAX_ORTHO;
    origCameraController_Update(self, methodInfo);

    *maxOrtho = oldMaxOrtho;
}