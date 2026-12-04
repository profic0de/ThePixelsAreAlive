#include "../game_internal.h"

u64 w2c_ThePixelsAreAlive_f46452(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604228u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604228u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = 16u;
  var_i0 = (u32)((s32)var_i0 >> (var_i1 & 31));
  var_i1 = 0u;
  var_j0 = w2c_ThePixelsAreAlive_f42433(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_j0;
}


u64 w2c_ThePixelsAreAlive_f46453(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604228u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604228u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = 16u;
  var_i0 = (u32)((s32)var_i0 >> (var_i1 & 31));
  var_i1 = 0u;
  var_j0 = w2c_ThePixelsAreAlive_f42433(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_j0;
}


f32 w2c_ThePixelsAreAlive_f46454(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f32 var_f0;
  var_i0 = 4604229u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604229u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = 16u;
  var_i0 = (u32)((s32)var_i0 >> (var_i1 & 31));
  var_f0 = (f32)(s32)(var_i0);
  FUNC_EPILOGUE;
  return var_f0;
}


f32 w2c_ThePixelsAreAlive_f46455(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f32 var_f0;
  var_i0 = 4604229u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604229u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = 16u;
  var_i0 = (u32)((s32)var_i0 >> (var_i1 & 31));
  var_f0 = (f32)(s32)(var_i0);
  FUNC_EPILOGUE;
  return var_f0;
}


f64 w2c_ThePixelsAreAlive_f46456(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4604230u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604230u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = 16u;
  var_i0 = (u32)((s32)var_i0 >> (var_i1 & 31));
  var_d0 = (f64)(s32)(var_i0);
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46457(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4604230u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604230u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = 16u;
  var_i0 = (u32)((s32)var_i0 >> (var_i1 & 31));
  var_d0 = (f64)(s32)(var_i0);
  FUNC_EPILOGUE;
  return var_d0;
}


void w2c_ThePixelsAreAlive_f46458(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604231u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604231u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_i2 = 16u;
  var_i1 <<= (var_i2 & 31);
  var_i2 = 16u;
  var_i1 = (u32)((s32)var_i1 >> (var_i2 & 31));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42456(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46459(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604231u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604231u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p1 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_i2 = 16u;
  var_i1 <<= (var_i2 & 31);
  var_i2 = 16u;
  var_i1 = (u32)((s32)var_i1 >> (var_i2 & 31));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42456(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u64 w2c_ThePixelsAreAlive_f46460(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0;
  var_i0 = 3850320u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 3850092u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 3847568u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46008(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3797128u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i2 = var_p0;
  w2c_ThePixelsAreAlive_f46461(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3830400u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  FUNC_EPILOGUE;
  return var_j0;
}


void w2c_ThePixelsAreAlive_f46461(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2147500034u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f46462(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604232u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797052u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604232u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_i1 = var_p0;
  var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 14u, var_i1);
  var_i0 = 3797052u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p3;
  var_i2 = 14u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42186(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46463(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604232u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797052u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604232u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_i1 = var_p0;
  var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 14u, var_i1);
  var_i0 = 3797052u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p3;
  var_i2 = 14u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42186(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46464(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4604233u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797056u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604233u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 1u;
    goto var_Bfunc;
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3797056u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i1 = var_p2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p2 = var_i1;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = var_p2;
      var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
    } else {
      var_i0 = 4294967295u;
    }
    goto var_Bfunc;
  }
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3852320u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3830404u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46465(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f46464(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46466(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4294967295u;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p0 = var_i1;
  var_i2 = var_p1;
  var_i1 = (u32)((s32)var_i1 > (s32)var_i2);
  var_i2 = var_p0;
  var_i3 = var_p1;
  var_i2 = (u32)((s32)var_i2 < (s32)var_i3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46467(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4294967295u;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p0 = var_i1;
  var_i2 = var_p1;
  var_i1 = (u32)((s32)var_i1 > (s32)var_i2);
  var_i2 = var_p0;
  var_i3 = var_p1;
  var_i2 = (u32)((s32)var_i2 < (s32)var_i3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46468(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4604234u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797056u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604234u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3797056u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i1 = w2c_ThePixelsAreAlive_f54209(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 == var_i1;
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46469(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4604234u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797056u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604234u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3797056u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i1 = w2c_ThePixelsAreAlive_f54209(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 == var_i1;
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46470(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l3 = 0;
  u64 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604235u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820520u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604235u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 3820520u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f27297(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l2 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_j1 = var_l2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_j1 = var_l2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f46404(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46471(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l3 = 0;
  u64 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604235u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820520u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604235u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 3820520u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f27297(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l2 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_j1 = var_l2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p1;
  var_j1 = var_l2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f46404(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46472(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604236u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604236u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j0 = (u64)(var_i0);
    var_l4 = var_j0;
    var_i0 = var_p1;
    var_j0 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_j1 = 32ull;
    var_j0 <<= (var_j1 & 63);
  } else {
    var_j0 = 0ull;
  }
  var_l3 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_j1 = var_l3;
  var_j2 = var_l4;
  var_j1 |= var_j2;
  var_l3 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = 0u;
  var_i3 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f46404(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46473(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f46472(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46474(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l4 = 0;
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604237u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820520u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604237u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = var_p2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 3820520u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f27297(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l3 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p1;
  var_i3 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f46404(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46475(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l4 = 0;
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604237u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820520u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604237u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = var_p2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 3820520u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f27297(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = var_p1;
  var_i3 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f46404(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46476(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u64 var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604238u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604238u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j0 = (u64)(var_i0);
    var_l5 = var_j0;
    var_i0 = var_p1;
    var_j0 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_j1 = 32ull;
    var_j0 <<= (var_j1 & 63);
  } else {
    var_j0 = 0ull;
  }
  var_l4 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_j1 = var_l4;
  var_j2 = var_l5;
  var_j1 |= var_j2;
  var_l4 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i0 = w2c_ThePixelsAreAlive_f46404(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46477(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u64 var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604238u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604238u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j0 = (u64)(var_i0);
    var_l5 = var_j0;
    var_i0 = var_p1;
    var_j0 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_j1 = 32ull;
    var_j0 <<= (var_j1 & 63);
  } else {
    var_j0 = 0ull;
  }
  var_l4 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_j1 = var_l4;
  var_j2 = var_l5;
  var_j1 |= var_j2;
  var_l4 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i0 = w2c_ThePixelsAreAlive_f46404(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46478(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u64 var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604239u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604239u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_j0;
  var_i0 = var_p3;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_j0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p5;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = var_p5;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p4;
  var_i3 = var_p5;
  var_i4 = var_p2;
  var_i5 = var_p5;
  var_i0 = w2c_ThePixelsAreAlive_f46419(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46479(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u64 var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_j0;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_j0;
  var_i0 = 4604239u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604239u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = var_p5;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p4;
  var_i3 = var_p5;
  var_i4 = var_p2;
  var_i5 = var_p5;
  var_i0 = w2c_ThePixelsAreAlive_f46419(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46480(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l4 = 0;
  u64 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604240u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604240u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 48u;
    var_i1 = 0u;
    w2c_ThePixelsAreAlive_f46872(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j0 = (u64)(var_i0);
    var_l3 = var_j0;
    var_i0 = var_p0;
    var_j0 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_j1 = 32ull;
    var_j0 <<= (var_j1 & 63);
  } else {
    var_j0 = 0ull;
  }
  var_l2 = var_j0;
  var_i0 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40703(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_j1 = var_l2;
  var_j2 = var_l3;
  var_j1 |= var_j2;
  var_l2 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p1;
  var_j1 = var_l2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_i1 = 7u;
  var_i2 = var_p0;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f46426(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46481(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604241u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604241u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 48u;
    var_i1 = 0u;
    w2c_ThePixelsAreAlive_f46872(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j0 = (u64)(var_i0);
    var_l4 = var_j0;
    var_i0 = var_p0;
    var_j0 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_j1 = 32ull;
    var_j0 <<= (var_j1 & 63);
  } else {
    var_j0 = 0ull;
  }
  var_l3 = var_j0;
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40702(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_j1 = var_l3;
  var_j2 = var_l4;
  var_j1 |= var_j2;
  var_l3 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = 7u;
  var_i2 = var_p0;
  var_i3 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f46426(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46482(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u64 var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604242u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604242u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f40707(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 48u;
    var_i1 = 0u;
    w2c_ThePixelsAreAlive_f46872(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j0 = (u64)(var_i0);
    var_l5 = var_j0;
    var_i0 = var_p0;
    var_j0 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_j1 = 32ull;
    var_j0 <<= (var_j1 & 63);
  } else {
    var_j0 = 0ull;
  }
  var_l4 = var_j0;
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40702(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_j1 = var_l4;
  var_j2 = var_l5;
  var_j1 |= var_j2;
  var_l4 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i3 = var_p3;
  var_i0 = w2c_ThePixelsAreAlive_f46426(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46483(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l4 = 0, var_l5 = 0;
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604243u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604243u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 0u;
    goto var_B1;
  }
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_j0 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40703(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_j1 = 32ull;
  var_j0 <<= (var_j1 & 63);
  var_l3 = var_j0;
  var_i0 = 4604373u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604373u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l4;
  var_j0 = (u64)(var_i0);
  var_j1 = var_l3;
  var_j0 |= var_j1;
  var_l3 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 7u;
  var_i2 = var_p0;
  var_i3 = var_p1;
  var_i4 = var_p2;
  var_i5 = 31u;
  var_i4 += var_i5;
  var_i5 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f46430(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  var_p0 = var_i0;
  var_i0 = var_p2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46484(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0;
  u64 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 176u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604373u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604373u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 7u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_j0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p0;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p4;
    var_j1 = var_l6;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p4;
    var_j1 = var_l6;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
    var_i0 = var_p4;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = var_p3;
    var_i4 = var_p4;
    var_i5 = 56u;
    var_i4 += var_i5;
    var_i5 = var_p4;
    var_i0 = w2c_ThePixelsAreAlive_f46430(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i0;
    goto var_B1;
  }
  var_i0 = var_p3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i1 = 512u;
  var_i0 &= var_i1;
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
    var_i0 = var_p0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_j0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p0;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p4;
    var_j1 = var_l6;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p4;
    var_j1 = var_l6;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
    var_i0 = var_p4;
    var_i1 = 24u;
    var_i0 += var_i1;
    var_i1 = var_p1;
    var_i2 = var_p4;
    var_i3 = var_p3;
    var_i4 = var_p4;
    var_i5 = 56u;
    var_i4 += var_i5;
    var_i5 = var_p4;
    var_i0 = w2c_ThePixelsAreAlive_f46432(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i0;
    goto var_B1;
  }
  var_i0 = var_p4;
  var_i1 = 56u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 118u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p4;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p4;
  var_i3 = 56u;
  var_i2 += var_i3;
  var_i3 = var_p2;
  var_i4 = 0u;
  var_i5 = var_p4;
  var_i0 = w2c_ThePixelsAreAlive_f46485(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u);
  var_p0 = var_i0;
  var_i1 = 10u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p4;
  var_i1 = 68u;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_i0 = 0u;
  var_p1 = var_i0;
  var_L8: 
    var_i0 = var_p0;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_p0 = var_i0;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {
      var_i0 = var_p1;
      var_i1 = 214748364u;
      var_i0 = var_i0 > var_i1;
      if (var_i0) {
        var_i0 = 0u;
        var_l5 = var_i0;
        goto var_B1;
      }
      var_i0 = var_p1;
      var_i1 = 10u;
      var_i0 *= var_i1;
      var_p1 = var_i0;
      var_i0 = var_l5;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p2 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_L8;}
      var_i0 = var_l5;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_l5 = var_i0;
      var_i0 = var_p1;
      var_i1 = var_p2;
      var_i0 += var_i1;
      var_i1 = 48u;
      var_i0 -= var_i1;
      var_p1 = var_i0;
      goto var_L8;
    }
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u);
  if (var_i0) {
    var_i0 = 0u;
    var_l5 = var_i0;
    var_i0 = 0u;
    var_i1 = var_p1;
    var_i0 -= var_i1;
    var_p1 = var_i0;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
    if (var_i0) {goto var_B11;}
    goto var_B1;
  }
  var_i0 = 0u;
  var_l5 = var_i0;
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {goto var_B1;}
  var_B11:;
  var_i0 = var_p3;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 1u;
  var_l5 = var_i0;
  var_B1:;
  var_i0 = var_p4;
  var_i1 = 176u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46485(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604390u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3830908u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604390u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p5;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3830908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = var_p5;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p5;
  var_i1 = var_p5;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l6 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p5;
  var_i1 = 20u;
  var_i0 += var_i1;
  var_j1 = var_l8;
  var_j2 = 32ull;
  var_j1 >>= (var_j2 & 63);
  var_i1 = (u32)(var_j1);
  var_l7 = var_i1;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i2 = var_l6;
  var_i1 += var_i2;
  var_i2 = var_p1;
  var_i3 = var_p2;
  var_i4 = var_p3;
  var_i5 = var_p4;
  var_i6 = 0u;
  var_p0 = var_i6;
  var_i0 = w2c_ThePixelsAreAlive_f46707(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B3;}
  var_i0 = var_l7;
  var_i1 = var_p5;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
  var_i2 = var_l6;
  var_i1 -= var_i2;
  var_i2 = 2u;
  var_i1 = I32_DIV_S(var_i1, var_i2);
  var_p0 = var_i1;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 4604391u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3820516u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4604391u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_j0 = var_l8;
    var_i0 = (u32)(var_j0);
    var_p2 = var_i0;
    var_i0 = var_l7;
    var_i1 = var_p0;
    var_i2 = var_p0;
    var_i3 = var_l7;
    var_i2 = var_i2 < var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_p1 = var_i0;
    var_i0 = 1u;
    var_l6 = var_i0;
    var_L7: 
      var_i0 = var_p0;
      var_i1 = var_p1;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B2;}
      var_i0 = var_p2;
      var_i1 = var_p0;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_p0;
        var_i1 = 1u;
        var_i0 += var_i1;
        var_p0 = var_i0;
        var_i1 = var_l7;
        var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
        var_l6 = var_i0;
        var_i0 = var_p0;
        var_i1 = var_l7;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L7;}
      }
    var_i0 = 0u;
    var_p0 = var_i0;
    var_i0 = var_l6;
    var_i1 = 1u;
    var_i0 &= var_i1;
    if (var_i0) {goto var_B3;}
  }
  var_i0 = 1u;
  var_p0 = var_i0;
  var_B3:;
  var_i0 = var_p5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  goto var_Bfunc;
  var_B2:;
  w2c_ThePixelsAreAlive_f1054(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46486(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  u64 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604244u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604244u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_j0;
  var_i0 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40703(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4604373u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604373u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 7u;
  var_i2 = var_p0;
  var_i3 = var_p1;
  var_i4 = var_p2;
  var_i5 = 31u;
  var_i4 += var_i5;
  var_i5 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f46430(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46487(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604245u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604245u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f40707(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 0u;
    goto var_B1;
  }
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_j0 = (u64)(var_i0);
  var_i1 = var_p0;
  var_j1 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_j2 = 32ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 |= var_j1;
  var_l5 = var_j0;
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40702(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i0 = w2c_ThePixelsAreAlive_f46484(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46488(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 9u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46489(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4604246u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604246u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42213(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46490(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4604246u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604246u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42213(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46491(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4604247u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604247u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42350(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46492(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4604247u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604247u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42350(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46493(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4604248u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604248u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42359(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46494(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4604248u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604248u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42359(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46495(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4604249u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604249u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42372(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46496(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4604249u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604249u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42372(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46497(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4604250u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604250u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42383(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46498(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4604250u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604250u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42383(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46499(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4604251u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604251u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42394(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46500(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4604251u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604251u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42394(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46501(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46502(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4604252u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604252u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42414(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46503(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4604252u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604252u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42414(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u64 w2c_ThePixelsAreAlive_f46504(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604253u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604253u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_j0 = (u64)(s64)(s32)(var_i0);
  FUNC_EPILOGUE;
  return var_j0;
}


u64 w2c_ThePixelsAreAlive_f46505(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604253u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604253u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_j0 = (u64)(s64)(s32)(var_i0);
  FUNC_EPILOGUE;
  return var_j0;
}


u64 w2c_ThePixelsAreAlive_f46506(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604254u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604254u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_j0 = w2c_ThePixelsAreAlive_f42434(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_j0;
}


u64 w2c_ThePixelsAreAlive_f46507(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604254u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604254u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_j0 = w2c_ThePixelsAreAlive_f42434(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_j0;
}


f32 w2c_ThePixelsAreAlive_f46508(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f32 var_f0;
  var_i0 = 4604255u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604255u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_f0 = (f32)(s32)(var_i0);
  FUNC_EPILOGUE;
  return var_f0;
}


f32 w2c_ThePixelsAreAlive_f46509(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f32 var_f0;
  var_i0 = 4604255u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604255u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_f0 = (f32)(s32)(var_i0);
  FUNC_EPILOGUE;
  return var_f0;
}


f64 w2c_ThePixelsAreAlive_f46510(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4604256u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604256u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_d0 = (f64)(s32)(var_i0);
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46511(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4604256u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604256u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_d0 = (f64)(s32)(var_i0);
  FUNC_EPILOGUE;
  return var_d0;
}


void w2c_ThePixelsAreAlive_f46512(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604257u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604257u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42458(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46513(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604257u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604257u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p1 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42458(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u64 w2c_ThePixelsAreAlive_f46514(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0;
  var_i0 = 3850320u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 3850096u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 3847568u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46008(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3797128u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i2 = var_p0;
  w2c_ThePixelsAreAlive_f46461(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3830408u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  FUNC_EPILOGUE;
  return var_j0;
}


u32 w2c_ThePixelsAreAlive_f46515(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604258u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797056u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604258u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3797056u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p3;
  var_i2 = 12u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42186(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46516(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604258u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797056u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604258u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3797056u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p3;
  var_i2 = 12u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42186(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46517(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j0, var_j1;
  var_i0 = 4604259u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797060u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604259u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 1u;
    goto var_Bfunc;
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3797060u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
    var_i0 = var_p0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_j0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l4 = var_j1;
    var_i0 = (u64)((s64)var_j0 >= (s64)var_j1);
    if (var_i0) {
      var_j0 = var_l3;
      var_j1 = var_l4;
      var_i0 = (u64)((s64)var_j0 > (s64)var_j1);
    } else {
      var_i0 = 4294967295u;
    }
    goto var_Bfunc;
  }
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3852324u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3830412u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46518(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f46517(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46519(w2c_ThePixelsAreAlive* instance, u32 var_p0, u64 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1, var_j2, var_j3;
  var_i0 = 4294967295u;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l3 = var_j1;
  var_j2 = var_p1;
  var_i1 = (u64)((s64)var_j1 > (s64)var_j2);
  var_j2 = var_p1;
  var_j3 = var_l3;
  var_i2 = (u64)((s64)var_j2 > (s64)var_j3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46520(w2c_ThePixelsAreAlive* instance, u32 var_p0, u64 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1, var_j2, var_j3;
  var_i0 = 4294967295u;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_l3 = var_j1;
  var_j2 = var_p1;
  var_i1 = (u64)((s64)var_j1 > (s64)var_j2);
  var_j2 = var_p1;
  var_j3 = var_l3;
  var_i2 = (u64)((s64)var_j2 > (s64)var_j3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46521(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0, var_j1;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4604260u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797060u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604260u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3797060u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i1 = w2c_ThePixelsAreAlive_f54209(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_j0 == var_j1;
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46522(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0, var_j1;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4604260u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797060u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604260u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3797060u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i1 = w2c_ThePixelsAreAlive_f54209(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_j0 == var_j1;
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46523(w2c_ThePixelsAreAlive* instance, u32 var_p0, u64 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  u64 var_j0, var_j1;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_j1 = var_p1;
  var_i0 = var_j0 == var_j1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46524(w2c_ThePixelsAreAlive* instance, u32 var_p0, u64 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  u64 var_j0, var_j1;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_j1 = var_p1;
  var_i0 = var_j0 == var_j1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46525(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u64 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  u64 var_j0, var_j1;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_j0;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_j1 = var_l2;
  var_j0 ^= var_j1;
  var_i0 = (u32)(var_j0);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46526(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u64 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  u64 var_j0, var_j1;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l2 = var_j0;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_j1 = var_l2;
  var_j0 ^= var_j1;
  var_i0 = (u32)(var_j0);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46527(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u64 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604261u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820520u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604261u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = var_p1;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 3820520u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f27297(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l2 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_j1 = var_l2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_j1 = var_l2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_j0 = var_l3;
  var_i1 = var_p1;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f46528(instance, var_j0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46528(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 192u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_p3 = var_i0;
  var_i0 = var_l4;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604337u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820744u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604337u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 188u, var_i1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_j0 = var_p0;
  var_j1 = 0ull;
  var_i0 = (u64)((s64)var_j0 < (s64)var_j1);
  if (var_i0) {goto var_B2;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  if (var_i0) {goto var_B2;}
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_p0;
  var_i1 = 4294967295u;
  var_i2 = var_p3;
  var_i0 = w2c_ThePixelsAreAlive_f46529(instance, var_j0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B1;
  var_B2:;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 188u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i0 = w2c_ThePixelsAreAlive_f46406(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40702(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  var_i0 = 0u;
  var_i1 = var_p1;
  var_i2 = 65503u;
  var_i1 &= var_i2;
  var_l5 = var_i1;
  var_i2 = 68u;
  var_i1 = var_i1 != var_i2;
  var_i2 = var_l5;
  var_i3 = 71u;
  var_i2 = var_i2 == var_i3;
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 188u);
  var_p2 = var_i3;
  var_i4 = 0u;
  var_i3 = (u32)((s32)var_i3 <= (s32)var_i4);
  var_i2 &= var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_j0 = var_p0;
    var_j1 = 0ull;
    var_i0 = (u64)((s64)var_j0 < (s64)var_j1);
    if (var_i0) {
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
      var_p1 = var_i0;
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l4 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l4;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_j0 = var_p0;
      var_i1 = var_p2;
      var_i2 = var_p1;
      var_i3 = var_p3;
      var_i0 = w2c_ThePixelsAreAlive_f46530(instance, var_j0, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B1;
    }
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p1;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j0 = var_p0;
    var_i1 = var_p2;
    var_i2 = var_p3;
    var_i0 = w2c_ThePixelsAreAlive_f46529(instance, var_j0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B1;
  }
  var_i0 = var_l5;
  var_i1 = 88u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l4;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j0 = var_p0;
    var_i1 = var_p1;
    var_i2 = 33u;
    var_i1 -= var_i2;
    var_i2 = 65535u;
    var_i1 &= var_i2;
    var_i2 = var_p2;
    var_i3 = var_p3;
    var_i0 = w2c_ThePixelsAreAlive_f46531(instance, var_j0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B1;
  }
  var_i0 = var_p3;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = 0u;
  var_i2 = 118u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_p0;
  var_i1 = var_p3;
  var_i2 = 4294967232u;
  var_i1 -= var_i2;
  var_i2 = var_p3;
  w2c_ThePixelsAreAlive_f46532(instance, var_j0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_i1 = var_l4;
  var_j1 = (u64)(var_i1);
  var_j2 = 137438953472ull;
  var_j1 |= var_j2;
  var_p0 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_j1 = var_p0;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_i1 = 48u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44656(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_l4 = var_i0;
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_l4;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l5;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p3;
    var_i1 = 48u;
    var_i0 += var_i1;
    var_i1 = var_p3;
    var_i2 = 4294967232u;
    var_i1 -= var_i2;
    var_i2 = var_p1;
    var_i3 = var_p2;
    var_i4 = var_l6;
    var_i5 = 0u;
    var_i6 = var_p3;
    w2c_ThePixelsAreAlive_f46409(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B12;
  }
  var_i0 = var_l4;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i1 = 48u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 4294967232u;
  var_i1 -= var_i2;
  var_i2 = var_p3;
  var_i3 = var_l6;
  var_i4 = var_p3;
  w2c_ThePixelsAreAlive_f46410(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B12:;
  var_i0 = var_p3;
  var_i1 = 48u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44657(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  var_p1 = var_i0;
  var_i0 = var_p3;
  var_i1 = 192u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46529(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = 4604355u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797504u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604355u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_j0 = var_p0;
  var_l8 = var_j0;
  var_i0 = 1u;
  var_j1 = var_p0;
  var_j2 = 10000000ull;
  var_i1 = var_j1 < var_j2;
  if (var_i1) {goto var_B1;}
  var_j0 = var_p0;
  var_j1 = 100000000000000ull;
  var_i0 = var_j0 >= var_j1;
  if (var_i0) {
    var_j0 = var_p0;
    var_j1 = 100000000000000ull;
    var_j0 = DIV_U(var_j0, var_j1);
    var_l8 = var_j0;
    var_i0 = 15u;
    goto var_B1;
  }
  var_j0 = var_p0;
  var_j1 = 10000000ull;
  var_j0 = DIV_U(var_j0, var_j1);
  var_l8 = var_j0;
  var_i0 = 8u;
  var_B1:;
  var_p2 = var_i0;
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  var_l4 = var_i0;
  var_j0 = var_l8;
  var_i0 = (u32)(var_j0);
  var_l3 = var_i0;
  var_i1 = 10u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l3;
  var_i1 = 99u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    goto var_B3;
  }
  var_i0 = var_l3;
  var_i1 = 999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 2u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    goto var_B3;
  }
  var_i0 = var_l3;
  var_i1 = 9999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 3u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    goto var_B3;
  }
  var_i0 = var_l3;
  var_i1 = 99999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 4u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    goto var_B3;
  }
  var_i0 = var_l3;
  var_i1 = 999999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 5u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    goto var_B3;
  }
  var_i0 = var_p2;
  var_i1 = 6u;
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_B3:;
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i2 = var_l4;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l6 = var_i0;
  var_i0 = 3797504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_i1 = var_l6;
  var_i2 = var_p2;
  var_i3 = var_l6;
  var_i2 = var_i2 > var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p2 = var_i0;
  var_i0 = w2c_ThePixelsAreAlive_f45964(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l7 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l7;
    goto var_B10;
  }
  var_i0 = var_l7;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_B10:;
  var_i1 = var_p2;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_L12: 
    var_i0 = var_l5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l5;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j0 = var_p0;
    var_j1 = 4294967295ull;
    var_i0 = var_j0 > var_j1;
    if (var_i0) {
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l5;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 3797948u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
      }
      var_j0 = var_p0;
      var_j1 = var_p0;
      var_j2 = 1000000000ull;
      var_j1 = DIV_U(var_j1, var_j2);
      var_l8 = var_j1;
      var_j2 = 1000000000ull;
      var_j1 *= var_j2;
      var_j0 -= var_j1;
      var_i0 = (u32)(var_j0);
      var_l4 = var_i0;
      var_i0 = 8u;
      var_l3 = var_i0;
      var_L16: 
        var_i0 = var_p1;
        var_i1 = 2u;
        var_i0 -= var_i1;
        var_p1 = var_i0;
        var_i1 = var_l4;
        var_p2 = var_i1;
        var_i2 = var_p2;
        var_i3 = 10u;
        var_i2 = DIV_U(var_i2, var_i3);
        var_l4 = var_i2;
        var_i3 = 4294967286u;
        var_i2 *= var_i3;
        var_i1 += var_i2;
        var_i2 = 48u;
        var_i1 += var_i2;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l3;
        var_i1 = 1u;
        var_i0 -= var_i1;
        var_l3 = var_i0;
        var_i1 = 0u;
        var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
        if (var_i0) {goto var_L16;}
        var_i0 = var_p2;
        var_i1 = 9u;
        var_i0 = var_i0 > var_i1;
        if (var_i0) {goto var_L16;}
      var_i0 = var_l6;
      var_i1 = 9u;
      var_i0 -= var_i1;
      var_l6 = var_i0;
      var_j0 = var_l8;
      var_p0 = var_j0;
      goto var_L12;
    }
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_p0;
  var_i0 = (u32)(var_j0);
  var_l3 = var_i0;
  var_i0 = !(var_i0);
  var_i1 = var_l6;
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l4 = var_i1;
  var_i2 = 0u;
  var_i1 = (u32)((s32)var_i1 < (s32)var_i2);
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_L19: 
      var_i0 = var_p1;
      var_i1 = 2u;
      var_i0 -= var_i1;
      var_p1 = var_i0;
      var_i1 = var_l3;
      var_p2 = var_i1;
      var_i2 = var_p2;
      var_i3 = 10u;
      var_i2 = DIV_U(var_i2, var_i3);
      var_l3 = var_i2;
      var_i3 = 4294967286u;
      var_i2 *= var_i3;
      var_i1 += var_i2;
      var_i2 = 48u;
      var_i1 += var_i2;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L19;}
      var_i0 = var_p2;
      var_i1 = 9u;
      var_i0 = var_i0 > var_i1;
      if (var_i0) {goto var_L19;}
  }
  var_i0 = var_l7;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46530(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  u64 var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2;
  var_i0 = 4604350u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797504u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604350u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_j0 = 0ull;
  var_j1 = var_p0;
  var_j0 -= var_j1;
  var_p0 = var_j0;
  var_l9 = var_j0;
  var_i0 = 1u;
  var_j1 = var_p0;
  var_j2 = 10000000ull;
  var_i1 = var_j1 < var_j2;
  if (var_i1) {goto var_B1;}
  var_j0 = var_p0;
  var_j1 = 100000000000000ull;
  var_i0 = var_j0 >= var_j1;
  if (var_i0) {
    var_j0 = var_p0;
    var_j1 = 100000000000000ull;
    var_j0 = DIV_U(var_j0, var_j1);
    var_l9 = var_j0;
    var_i0 = 15u;
    goto var_B1;
  }
  var_j0 = var_p0;
  var_j1 = 10000000ull;
  var_j0 = DIV_U(var_j0, var_j1);
  var_l9 = var_j0;
  var_i0 = 8u;
  var_B1:;
  var_p3 = var_i0;
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  var_l5 = var_i0;
  var_j0 = var_l9;
  var_i0 = (u32)(var_j0);
  var_l4 = var_i0;
  var_i1 = 10u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l4;
  var_i1 = 99u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p3;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p3 = var_i0;
    goto var_B3;
  }
  var_i0 = var_l4;
  var_i1 = 999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p3;
    var_i1 = 2u;
    var_i0 += var_i1;
    var_p3 = var_i0;
    goto var_B3;
  }
  var_i0 = var_l4;
  var_i1 = 9999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p3;
    var_i1 = 3u;
    var_i0 += var_i1;
    var_p3 = var_i0;
    goto var_B3;
  }
  var_i0 = var_l4;
  var_i1 = 99999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p3;
    var_i1 = 4u;
    var_i0 += var_i1;
    var_p3 = var_i0;
    goto var_B3;
  }
  var_i0 = var_l4;
  var_i1 = 999999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p3;
    var_i1 = 5u;
    var_i0 += var_i1;
    var_p3 = var_i0;
    goto var_B3;
  }
  var_i0 = var_p3;
  var_i1 = 6u;
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_B3:;
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i2 = var_l5;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l7 = var_i0;
  var_i0 = 3797504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p3;
  var_i2 = var_l7;
  var_i3 = var_p3;
  var_i4 = var_l7;
  var_i3 = var_i3 > var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_i0 = w2c_ThePixelsAreAlive_f45964(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l8 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l8;
    goto var_B10;
  }
  var_i0 = var_l8;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_B10:;
  var_i1 = var_p3;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_L12: 
    var_i0 = var_l6;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j0 = var_p0;
    var_j1 = 4294967295ull;
    var_i0 = var_j0 > var_j1;
    if (var_i0) {
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l6;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 3797948u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l6 = var_i0;
      }
      var_j0 = var_p0;
      var_j1 = var_p0;
      var_j2 = 1000000000ull;
      var_j1 = DIV_U(var_j1, var_j2);
      var_l9 = var_j1;
      var_j2 = 1000000000ull;
      var_j1 *= var_j2;
      var_j0 -= var_j1;
      var_i0 = (u32)(var_j0);
      var_l5 = var_i0;
      var_i0 = 8u;
      var_l4 = var_i0;
      var_L16: 
        var_i0 = var_p1;
        var_i1 = 2u;
        var_i0 -= var_i1;
        var_p1 = var_i0;
        var_i1 = var_l5;
        var_p3 = var_i1;
        var_i2 = var_p3;
        var_i3 = 10u;
        var_i2 = DIV_U(var_i2, var_i3);
        var_l5 = var_i2;
        var_i3 = 4294967286u;
        var_i2 *= var_i3;
        var_i1 += var_i2;
        var_i2 = 48u;
        var_i1 += var_i2;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l4;
        var_i1 = 1u;
        var_i0 -= var_i1;
        var_l4 = var_i0;
        var_i1 = 0u;
        var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
        if (var_i0) {goto var_L16;}
        var_i0 = var_p3;
        var_i1 = 9u;
        var_i0 = var_i0 > var_i1;
        if (var_i0) {goto var_L16;}
      var_i0 = var_l7;
      var_i1 = 9u;
      var_i0 -= var_i1;
      var_l7 = var_i0;
      var_j0 = var_l9;
      var_p0 = var_j0;
      goto var_L12;
    }
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_p0;
  var_i0 = (u32)(var_j0);
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  var_i1 = var_l7;
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l5 = var_i1;
  var_i2 = 0u;
  var_i1 = (u32)((s32)var_i1 < (s32)var_i2);
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_L19: 
      var_i0 = var_p1;
      var_i1 = 2u;
      var_i0 -= var_i1;
      var_p1 = var_i0;
      var_i1 = var_l4;
      var_p3 = var_i1;
      var_i2 = var_p3;
      var_i3 = 10u;
      var_i2 = DIV_U(var_i2, var_i3);
      var_l4 = var_i2;
      var_i3 = 4294967286u;
      var_i2 *= var_i3;
      var_i1 += var_i2;
      var_i2 = 48u;
      var_i1 += var_i2;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l5 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L19;}
      var_i0 = var_p3;
      var_i1 = 9u;
      var_i0 = var_i0 > var_i1;
      if (var_i0) {goto var_L19;}
  }
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L21: 
      var_i0 = var_p1;
      var_i1 = 2u;
      var_i0 -= var_i1;
      var_p1 = var_i0;
      var_i1 = var_p2;
      var_i2 = var_p3;
      var_i3 = 0u;
      var_i1 = w2c_ThePixelsAreAlive_f46137(instance, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p3;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
      var_l5 = var_i0;
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i0 = var_l5;
      if (var_i0) {goto var_L21;}
  }
  var_i0 = var_l8;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46531(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  u64 var_l9 = 0, var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2, var_j3;
  var_i0 = 4604352u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797504u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604352u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 9u;
  var_i1 = 1u;
  var_j2 = var_p0;
  var_j3 = 4294967295ull;
  var_i2 = var_j2 > var_j3;
  var_l4 = var_i2;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p3 = var_i0;
  var_i1 = 4u;
  var_i0 |= var_i1;
  var_i1 = var_p3;
  var_j2 = var_p0;
  var_j3 = 32ull;
  var_j2 >>= (var_j3 & 63);
  var_l10 = var_j2;
  var_j3 = var_p0;
  var_i4 = var_l4;
  var_j2 = var_i4 ? var_j2 : var_j3;
  var_l9 = var_j2;
  var_j3 = 65535ull;
  var_i2 = var_j2 > var_j3;
  var_l4 = var_i2;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p3 = var_i0;
  var_i1 = 2u;
  var_i0 |= var_i1;
  var_i1 = var_p3;
  var_j2 = var_l9;
  var_j3 = 16ull;
  var_j2 >>= (var_j3 & 63);
  var_j3 = var_l9;
  var_i4 = var_l4;
  var_j2 = var_i4 ? var_j2 : var_j3;
  var_l9 = var_j2;
  var_j3 = 255ull;
  var_i2 = var_j2 > var_j3;
  var_l4 = var_i2;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_j1 = var_l9;
  var_j2 = 8ull;
  var_j1 >>= (var_j2 & 63);
  var_j2 = var_l9;
  var_i3 = var_l4;
  var_j1 = var_i3 ? var_j1 : var_j2;
  var_j2 = 15ull;
  var_i1 = var_j1 > var_j2;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_i0 = 3797504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l4;
  var_i1 = var_p2;
  var_i2 = var_p2;
  var_i3 = var_l4;
  var_i2 = (u32)((s32)var_i2 < (s32)var_i3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l4 = var_i0;
  var_i0 = w2c_ThePixelsAreAlive_f45964(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    goto var_B2;
  }
  var_i0 = var_p3;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_B2:;
  var_l6 = var_i0;
  var_i0 = var_l4;
  var_i1 = 1u;
  var_i0 <<= (var_i1 & 31);
  var_l4 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l4;
  var_i1 = var_l6;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_l5 = var_i0;
  var_j0 = var_l10;
  var_i0 = (u32)(var_j0);
  var_l6 = var_i0;
  if (var_i0) {
    var_i0 = var_l5;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l7;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p3;
    var_i1 = 0u;
    var_i2 = var_l6;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l8 = var_i0;
    var_j0 = var_p0;
    var_i0 = (u32)(var_j0);
    var_l5 = var_i0;
    var_i0 = 7u;
    var_l7 = var_i0;
    var_L8: 
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = 48u;
      var_i2 = var_p1;
      var_i3 = var_l5;
      var_p3 = var_i3;
      var_i4 = 15u;
      var_i3 &= var_i4;
      var_l5 = var_i3;
      var_i4 = 10u;
      var_i3 = var_i3 < var_i4;
      var_i1 = var_i3 ? var_i1 : var_i2;
      var_i2 = var_l5;
      var_i1 += var_i2;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p3;
      var_i1 = 4u;
      var_i0 >>= (var_i1 & 31);
      var_l5 = var_i0;
      var_i0 = var_l7;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l7 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L8;}
      var_i0 = var_p3;
      var_i1 = 15u;
      var_i0 = var_i0 > var_i1;
      if (var_i0) {goto var_L8;}
    var_i0 = var_p2;
    var_i1 = 9u;
    var_i0 -= var_i1;
    var_l5 = var_i0;
    var_L9: 
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = 48u;
      var_i2 = var_p1;
      var_i3 = var_l6;
      var_p3 = var_i3;
      var_i4 = 15u;
      var_i3 &= var_i4;
      var_l6 = var_i3;
      var_i4 = 10u;
      var_i3 = var_i3 < var_i4;
      var_i1 = var_i3 ? var_i1 : var_i2;
      var_i2 = var_l6;
      var_i1 += var_i2;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p3;
      var_i1 = 4u;
      var_i0 >>= (var_i1 & 31);
      var_l6 = var_i0;
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l5 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L9;}
      var_i0 = var_p3;
      var_i1 = 16u;
      var_i0 = var_i0 >= var_i1;
      if (var_i0) {goto var_L9;}
    goto var_B5;
  }
  var_i0 = var_l5;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 3797504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 0u;
  var_i1 = var_p3;
  var_i2 = var_l6;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l8 = var_i0;
  var_j0 = var_p0;
  var_i0 = (u32)(var_j0);
  var_l6 = var_i0;
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i2 = var_p2;
  var_i3 = 1u;
  var_i2 = (u32)((s32)var_i2 > (s32)var_i3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  var_L12: 
    var_i0 = var_l4;
    var_i1 = 2u;
    var_i0 -= var_i1;
    var_l4 = var_i0;
    var_i1 = 48u;
    var_i2 = var_p1;
    var_i3 = var_l6;
    var_p3 = var_i3;
    var_i4 = 15u;
    var_i3 &= var_i4;
    var_l6 = var_i3;
    var_i4 = 10u;
    var_i3 = var_i3 < var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_i2 = var_l6;
    var_i1 += var_i2;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p3;
    var_i1 = 4u;
    var_i0 >>= (var_i1 & 31);
    var_l6 = var_i0;
    var_i0 = var_l5;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_l5 = var_i0;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {goto var_L12;}
    var_i0 = var_p3;
    var_i1 = 15u;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {goto var_L12;}
  var_B5:;
  var_i0 = var_l8;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f46532(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  u64 var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = 4604349u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604349u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 19u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_j1 = var_p0;
  var_j2 = 63ull;
  var_j1 >>= (var_j2 & 63);
  i64_store32_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_j0 = var_p0;
  var_j1 = var_p0;
  var_j2 = 63ull;
  var_j1 = (u64)((s64)var_j1 >> (var_j2 & 63));
  var_l9 = var_j1;
  var_j0 += var_j1;
  var_j1 = var_l9;
  var_j0 ^= var_j1;
  var_p0 = var_j0;
  var_i0 = var_p1;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p1;
  var_i1 = 50u;
  var_i0 += var_i1;
  var_l8 = var_i0;
  var_l3 = var_i0;
  var_L1: 
    var_i0 = var_l6;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j0 = var_p0;
    var_j1 = 4294967295ull;
    var_i0 = var_j0 > var_j1;
    if (var_i0) {
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l6;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 3797948u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l6 = var_i0;
      }
      var_j0 = var_p0;
      var_j1 = var_p0;
      var_j2 = 1000000000ull;
      var_j1 = DIV_U(var_j1, var_j2);
      var_l9 = var_j1;
      var_j2 = 1000000000ull;
      var_j1 *= var_j2;
      var_j0 -= var_j1;
      var_i0 = (u32)(var_j0);
      var_l4 = var_i0;
      var_i0 = 8u;
      var_l7 = var_i0;
      var_L5: 
        var_i0 = var_l3;
        var_i1 = 2u;
        var_i0 -= var_i1;
        var_l3 = var_i0;
        var_i1 = var_l4;
        var_p2 = var_i1;
        var_i2 = var_p2;
        var_i3 = 10u;
        var_i2 = DIV_U(var_i2, var_i3);
        var_l4 = var_i2;
        var_i3 = 4294967286u;
        var_i2 *= var_i3;
        var_i1 += var_i2;
        var_i2 = 48u;
        var_i1 += var_i2;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l7;
        var_i1 = 1u;
        var_i0 -= var_i1;
        var_l7 = var_i0;
        var_i1 = 0u;
        var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
        if (var_i0) {goto var_L5;}
        var_i0 = var_p2;
        var_i1 = 9u;
        var_i0 = var_i0 > var_i1;
        if (var_i0) {goto var_L5;}
      var_j0 = var_l9;
      var_p0 = var_j0;
      goto var_L1;
    }
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_p0;
  var_i0 = (u32)(var_j0);
  var_l4 = var_i0;
  if (var_i0) {
    var_i0 = 4294967295u;
    var_l7 = var_i0;
    var_L8: 
      var_i0 = var_l3;
      var_i1 = 2u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = var_l4;
      var_p2 = var_i1;
      var_i2 = var_p2;
      var_i3 = 10u;
      var_i2 = DIV_U(var_i2, var_i3);
      var_l4 = var_i2;
      var_i3 = 4294967286u;
      var_i2 *= var_i3;
      var_i1 += var_i2;
      var_i2 = 48u;
      var_i1 += var_i2;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l7;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l7 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L8;}
      var_i0 = var_p2;
      var_i1 = 9u;
      var_i0 = var_i0 > var_i1;
      if (var_i0) {goto var_L8;}
  }
  var_i0 = var_p1;
  var_i1 = var_l8;
  var_i2 = var_l3;
  var_i1 -= var_i2;
  var_l4 = var_i1;
  var_i2 = 2u;
  var_i1 = I32_DIV_S(var_i1, var_i2);
  var_p2 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l4;
  var_i1 = 2u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {goto var_B9;}
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  var_i0 = var_p2;
  var_i1 = 3u;
  var_i0 &= var_i1;
  var_l7 = var_i0;
  if (var_i0) {
    var_i0 = 0u;
    var_l4 = var_i0;
    var_L11: 
      var_i0 = var_l5;
      var_i1 = var_l3;
      var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l3;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_l3 = var_i0;
      var_i0 = var_l5;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_l5 = var_i0;
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p2 = var_i0;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i1 = var_l7;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L11;}
  }
  var_i0 = var_l6;
  var_i1 = 3u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B9;}
  var_L12: 
    var_i0 = var_l5;
    var_i1 = var_l3;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l5;
    var_i1 = var_l3;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 2u);
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u, var_i1);
    var_i0 = var_l5;
    var_i1 = var_l3;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l5;
    var_i1 = var_l3;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 6u);
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 6u, var_i1);
    var_i0 = var_l3;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i0 = var_l5;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_p2;
    var_i1 = 4u;
    var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
    var_l4 = var_i0;
    var_i0 = var_p2;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_p2 = var_i0;
    var_i0 = var_l4;
    if (var_i0) {goto var_L12;}
  var_B9:;
  var_i0 = var_l5;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f46533(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u64 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604261u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820520u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604261u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = var_p1;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 3820520u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f27297(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l2 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_j1 = var_l2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p1;
  var_j1 = var_l2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_j0 = var_l3;
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f46528(instance, var_j0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46534(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604262u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820520u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604262u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_j0;
  var_i0 = var_p2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 3820520u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f27297(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l3 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_j0 = var_l4;
  var_i1 = var_p2;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p1;
  var_i3 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f46528(instance, var_j0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46535(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604262u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820520u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604262u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l4 = var_j0;
  var_i0 = var_p2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 3820520u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f27297(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_j0 = var_l4;
  var_i1 = var_p2;
  var_i2 = var_p1;
  var_i3 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f46528(instance, var_j0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46536(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604263u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604263u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_j0;
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j0 = (u64)(var_i0);
    var_l5 = var_j0;
    var_i0 = var_p1;
    var_j0 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_j1 = 32ull;
    var_j0 <<= (var_j1 & 63);
  } else {
    var_j0 = 0ull;
  }
  var_l3 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_j1 = var_l3;
  var_j2 = var_l5;
  var_j1 |= var_j2;
  var_l3 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_j0 = var_l4;
  var_i1 = var_p2;
  var_i2 = 0u;
  var_i3 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f46528(instance, var_j0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46537(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f46536(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46538(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u64 var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604264u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604264u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_j0;
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j0 = (u64)(var_i0);
    var_l6 = var_j0;
    var_i0 = var_p1;
    var_j0 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_j1 = 32ull;
    var_j0 <<= (var_j1 & 63);
  } else {
    var_j0 = 0ull;
  }
  var_l4 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_j1 = var_l4;
  var_j2 = var_l6;
  var_j1 |= var_j2;
  var_l4 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_j0 = var_l5;
  var_i1 = var_p3;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i0 = w2c_ThePixelsAreAlive_f46528(instance, var_j0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46539(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u64 var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604264u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604264u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l5 = var_j0;
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j0 = (u64)(var_i0);
    var_l6 = var_j0;
    var_i0 = var_p1;
    var_j0 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_j1 = 32ull;
    var_j0 <<= (var_j1 & 63);
  } else {
    var_j0 = 0ull;
  }
  var_l4 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_j1 = var_l4;
  var_j2 = var_l6;
  var_j1 |= var_j2;
  var_l4 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_j0 = var_l5;
  var_i1 = var_p3;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i0 = w2c_ThePixelsAreAlive_f46528(instance, var_j0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46540(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u64 var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604265u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604265u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_j0;
  var_i0 = var_p3;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_j0;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p5;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_j0 = var_l8;
  var_i1 = var_p5;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p4;
  var_i3 = var_p5;
  var_i4 = var_p2;
  var_i5 = var_p5;
  var_i0 = w2c_ThePixelsAreAlive_f46541(instance, var_j0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46541(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0;
  u64 var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 272u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  var_p5 = var_i0;
  var_i0 = var_l6;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604338u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820744u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604338u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p5;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 268u, var_i1);
  var_i0 = var_p5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u, var_j1);
  var_i0 = var_p5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
  var_j0 = var_p0;
  var_j1 = 0ull;
  var_i0 = (u64)((s64)var_j0 < (s64)var_j1);
  if (var_i0) {goto var_B2;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  if (var_i0) {goto var_B2;}
  var_i0 = var_p3;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p5;
  var_j1 = var_l9;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p5;
  var_j1 = var_l9;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_j1);
  var_j0 = var_p0;
  var_i1 = 4294967295u;
  var_i2 = var_p5;
  var_i3 = var_p4;
  var_i4 = var_p5;
  var_i0 = w2c_ThePixelsAreAlive_f46542(instance, var_j0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B1;
  var_B2:;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p5;
  var_j1 = var_l9;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l9;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_j1);
  var_i0 = var_p5;
  var_i1 = 56u;
  var_i0 += var_i1;
  var_i1 = var_p5;
  var_i2 = 268u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i0 = w2c_ThePixelsAreAlive_f46406(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40702(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l8 = var_i0;
  var_i0 = 0u;
  var_i1 = var_p1;
  var_i2 = 65503u;
  var_i1 &= var_i2;
  var_l7 = var_i1;
  var_i2 = 68u;
  var_i1 = var_i1 != var_i2;
  var_i2 = var_l7;
  var_i3 = 71u;
  var_i2 = var_i2 == var_i3;
  var_i3 = var_p5;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 268u);
  var_p2 = var_i3;
  var_i4 = 0u;
  var_i3 = (u32)((s32)var_i3 <= (s32)var_i4);
  var_i2 &= var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_j0 = var_p0;
    var_j1 = 0ull;
    var_i0 = (u64)((s64)var_j0 < (s64)var_j1);
    if (var_i0) {
      var_i0 = var_p3;
      var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l9 = var_j0;
      var_i0 = var_l8;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
      var_p1 = var_i0;
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l6;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_p5;
      var_j1 = var_l9;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
      var_i0 = var_p5;
      var_j1 = var_l9;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_j1);
      var_j0 = var_p0;
      var_i1 = var_p2;
      var_i2 = var_p1;
      var_i3 = var_p5;
      var_i4 = 16u;
      var_i3 += var_i4;
      var_i4 = var_p4;
      var_i5 = var_p5;
      var_i0 = w2c_ThePixelsAreAlive_f46543(instance, var_j0, var_i1, var_i2, var_i3, var_i4, var_i5);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B1;
    }
    var_i0 = var_p3;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l9 = var_j0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p1;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p5;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p5;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_j1);
    var_j0 = var_p0;
    var_i1 = var_p2;
    var_i2 = var_p5;
    var_i3 = 8u;
    var_i2 += var_i3;
    var_i3 = var_p4;
    var_i4 = var_p5;
    var_i0 = w2c_ThePixelsAreAlive_f46542(instance, var_j0, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B1;
  }
  var_i0 = var_l7;
  var_i1 = 88u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p3;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l9 = var_j0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p5;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p5;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_j1);
    var_j0 = var_p0;
    var_i1 = var_p1;
    var_i2 = 33u;
    var_i1 -= var_i2;
    var_i2 = 65535u;
    var_i1 &= var_i2;
    var_i2 = var_p2;
    var_i3 = var_p5;
    var_i4 = 24u;
    var_i3 += var_i4;
    var_i4 = var_p4;
    var_i5 = var_p5;
    var_i0 = w2c_ThePixelsAreAlive_f46544(instance, var_j0, var_i1, var_i2, var_i3, var_i4, var_i5);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B1;
  }
  var_i0 = var_p5;
  var_i1 = 144u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 118u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_p0;
  var_i1 = var_p5;
  var_i2 = 144u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  w2c_ThePixelsAreAlive_f46532(instance, var_j0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p5;
  var_i1 = var_l6;
  var_j1 = (u64)(var_i1);
  var_j2 = 137438953472ull;
  var_j1 |= var_j2;
  var_p0 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_p0;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
  var_i0 = var_p5;
  var_i1 = 128u;
  var_i0 += var_i1;
  var_i1 = var_p5;
  var_i2 = 48u;
  var_i1 += var_i2;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44656(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_l6 = var_i0;
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l7;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p5;
    var_i1 = 128u;
    var_i0 += var_i1;
    var_i1 = var_p5;
    var_i2 = 144u;
    var_i1 += var_i2;
    var_i2 = var_p1;
    var_i3 = var_p2;
    var_i4 = var_l8;
    var_i5 = 0u;
    var_i6 = var_p5;
    w2c_ThePixelsAreAlive_f46409(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B12;
  }
  var_i0 = var_l6;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p5;
  var_j1 = var_l9;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l9;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_p5;
  var_i1 = 128u;
  var_i0 += var_i1;
  var_i1 = var_p5;
  var_i2 = 144u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = 40u;
  var_i2 += var_i3;
  var_i3 = var_l8;
  var_i4 = var_p5;
  w2c_ThePixelsAreAlive_f46410(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B12:;
  var_i0 = var_p5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p0 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_p0;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_j1);
  var_i0 = var_p5;
  var_i1 = 128u;
  var_i0 += var_i1;
  var_i1 = var_p5;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i2 = var_p4;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44659(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  var_p1 = var_i0;
  var_i0 = var_p5;
  var_i1 = 272u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46542(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604356u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797504u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3830912u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604356u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_j0 = var_p0;
  var_l8 = var_j0;
  var_i0 = 1u;
  var_j1 = var_p0;
  var_j2 = 10000000ull;
  var_i1 = var_j1 < var_j2;
  if (var_i1) {goto var_B1;}
  var_j0 = var_p0;
  var_j1 = 100000000000000ull;
  var_i0 = var_j0 >= var_j1;
  if (var_i0) {
    var_j0 = var_p0;
    var_j1 = 100000000000000ull;
    var_j0 = DIV_U(var_j0, var_j1);
    var_l8 = var_j0;
    var_i0 = 15u;
    goto var_B1;
  }
  var_j0 = var_p0;
  var_j1 = 10000000ull;
  var_j0 = DIV_U(var_j0, var_j1);
  var_l8 = var_j0;
  var_i0 = 8u;
  var_B1:;
  var_p4 = var_i0;
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  var_l5 = var_i0;
  var_j0 = var_l8;
  var_i0 = (u32)(var_j0);
  var_l6 = var_i0;
  var_i1 = 10u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l6;
  var_i1 = 99u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p4 = var_i0;
    goto var_B3;
  }
  var_i0 = var_l6;
  var_i1 = 999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = 2u;
    var_i0 += var_i1;
    var_p4 = var_i0;
    goto var_B3;
  }
  var_i0 = var_l6;
  var_i1 = 9999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = 3u;
    var_i0 += var_i1;
    var_p4 = var_i0;
    goto var_B3;
  }
  var_i0 = var_l6;
  var_i1 = 99999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = 4u;
    var_i0 += var_i1;
    var_p4 = var_i0;
    goto var_B3;
  }
  var_i0 = var_l6;
  var_i1 = 999999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = 5u;
    var_i0 += var_i1;
    var_p4 = var_i0;
    goto var_B3;
  }
  var_i0 = var_p4;
  var_i1 = 6u;
  var_i0 += var_i1;
  var_p4 = var_i0;
  var_B3:;
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i2 = var_l5;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l6 = var_i0;
  var_i0 = 3797504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_i2 = var_p4;
  var_i3 = var_l6;
  var_i2 = var_i2 > var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p4 = var_i0;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = 0u;
    var_l5 = var_i0;
    var_i0 = var_p3;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    goto var_B10;
  }
  var_i0 = var_p3;
  var_i1 = var_p4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l7;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 3830912u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = var_l7;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l7;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p4;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_L12: 
    var_i0 = var_l5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l5;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j0 = var_p0;
    var_j1 = 4294967295ull;
    var_i0 = var_j0 > var_j1;
    if (var_i0) {
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l5;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 3797948u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
      }
      var_j0 = var_p0;
      var_j1 = var_p0;
      var_j2 = 1000000000ull;
      var_j1 = DIV_U(var_j1, var_j2);
      var_l8 = var_j1;
      var_j2 = 1000000000ull;
      var_j1 *= var_j2;
      var_j0 -= var_j1;
      var_i0 = (u32)(var_j0);
      var_p2 = var_i0;
      var_i0 = 8u;
      var_p3 = var_i0;
      var_L16: 
        var_i0 = var_p1;
        var_i1 = 2u;
        var_i0 -= var_i1;
        var_p1 = var_i0;
        var_i1 = var_p2;
        var_p4 = var_i1;
        var_i2 = var_p4;
        var_i3 = 10u;
        var_i2 = DIV_U(var_i2, var_i3);
        var_p2 = var_i2;
        var_i3 = 4294967286u;
        var_i2 *= var_i3;
        var_i1 += var_i2;
        var_i2 = 48u;
        var_i1 += var_i2;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p3;
        var_i1 = 1u;
        var_i0 -= var_i1;
        var_p3 = var_i0;
        var_i1 = 0u;
        var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
        if (var_i0) {goto var_L16;}
        var_i0 = var_p4;
        var_i1 = 9u;
        var_i0 = var_i0 > var_i1;
        if (var_i0) {goto var_L16;}
      var_i0 = var_l6;
      var_i1 = 9u;
      var_i0 -= var_i1;
      var_l6 = var_i0;
      var_j0 = var_l8;
      var_p0 = var_j0;
      goto var_L12;
    }
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 1u;
  var_l5 = var_i0;
  var_j0 = var_p0;
  var_i0 = (u32)(var_j0);
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  var_i1 = var_l6;
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_p2 = var_i1;
  var_i2 = 0u;
  var_i1 = (u32)((s32)var_i1 < (s32)var_i2);
  var_i0 &= var_i1;
  if (var_i0) {goto var_B10;}
  var_L18: 
    var_i0 = var_p1;
    var_i1 = 2u;
    var_i0 -= var_i1;
    var_p1 = var_i0;
    var_i1 = var_p3;
    var_p4 = var_i1;
    var_i2 = var_p4;
    var_i3 = 10u;
    var_i2 = DIV_U(var_i2, var_i3);
    var_p3 = var_i2;
    var_i3 = 4294967286u;
    var_i2 *= var_i3;
    var_i1 += var_i2;
    var_i2 = 48u;
    var_i1 += var_i2;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_p2 = var_i0;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {goto var_L18;}
    var_i0 = var_p4;
    var_i1 = 9u;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {goto var_L18;}
  var_B10:;
  var_i0 = var_l7;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46543(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l8 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604351u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797504u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3830912u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604351u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_j0 = 0ull;
  var_j1 = var_p0;
  var_j0 -= var_j1;
  var_p0 = var_j0;
  var_l10 = var_j0;
  var_i0 = 1u;
  var_j1 = var_p0;
  var_j2 = 10000000ull;
  var_i1 = var_j1 < var_j2;
  if (var_i1) {goto var_B1;}
  var_j0 = var_p0;
  var_j1 = 100000000000000ull;
  var_i0 = var_j0 >= var_j1;
  if (var_i0) {
    var_j0 = var_p0;
    var_j1 = 100000000000000ull;
    var_j0 = DIV_U(var_j0, var_j1);
    var_l10 = var_j0;
    var_i0 = 15u;
    goto var_B1;
  }
  var_j0 = var_p0;
  var_j1 = 10000000ull;
  var_j0 = DIV_U(var_j0, var_j1);
  var_l10 = var_j0;
  var_i0 = 8u;
  var_B1:;
  var_p5 = var_i0;
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  var_l7 = var_i0;
  var_j0 = var_l10;
  var_i0 = (u32)(var_j0);
  var_l6 = var_i0;
  var_i1 = 10u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l6;
  var_i1 = 99u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p5 = var_i0;
    goto var_B3;
  }
  var_i0 = var_l6;
  var_i1 = 999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_i1 = 2u;
    var_i0 += var_i1;
    var_p5 = var_i0;
    goto var_B3;
  }
  var_i0 = var_l6;
  var_i1 = 9999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_i1 = 3u;
    var_i0 += var_i1;
    var_p5 = var_i0;
    goto var_B3;
  }
  var_i0 = var_l6;
  var_i1 = 99999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_i1 = 4u;
    var_i0 += var_i1;
    var_p5 = var_i0;
    goto var_B3;
  }
  var_i0 = var_l6;
  var_i1 = 999999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_i1 = 5u;
    var_i0 += var_i1;
    var_p5 = var_i0;
    goto var_B3;
  }
  var_i0 = var_p5;
  var_i1 = 6u;
  var_i0 += var_i1;
  var_p5 = var_i0;
  var_B3:;
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i2 = var_l7;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l6 = var_i0;
  var_i0 = 3797504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p5;
  var_i2 = var_l6;
  var_i3 = var_p5;
  var_i4 = var_l6;
  var_i3 = var_i3 > var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i0 += var_i1;
  var_p5 = var_i0;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  var_l9 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    goto var_B10;
  }
  var_i0 = var_p4;
  var_i1 = var_p5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l8;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 3830912u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = var_l8;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l8;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_L12: 
    var_i0 = var_l7;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l7;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j0 = var_p0;
    var_j1 = 4294967295ull;
    var_i0 = var_j0 > var_j1;
    if (var_i0) {
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l7;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 3797948u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l7 = var_i0;
      }
      var_j0 = var_p0;
      var_j1 = var_p0;
      var_j2 = 1000000000ull;
      var_j1 = DIV_U(var_j1, var_j2);
      var_l10 = var_j1;
      var_j2 = 1000000000ull;
      var_j1 *= var_j2;
      var_j0 -= var_j1;
      var_i0 = (u32)(var_j0);
      var_p3 = var_i0;
      var_i0 = 8u;
      var_p4 = var_i0;
      var_L16: 
        var_i0 = var_p1;
        var_i1 = 2u;
        var_i0 -= var_i1;
        var_p1 = var_i0;
        var_i1 = var_p3;
        var_p5 = var_i1;
        var_i2 = var_p5;
        var_i3 = 10u;
        var_i2 = DIV_U(var_i2, var_i3);
        var_p3 = var_i2;
        var_i3 = 4294967286u;
        var_i2 *= var_i3;
        var_i1 += var_i2;
        var_i2 = 48u;
        var_i1 += var_i2;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p4;
        var_i1 = 1u;
        var_i0 -= var_i1;
        var_p4 = var_i0;
        var_i1 = 0u;
        var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
        if (var_i0) {goto var_L16;}
        var_i0 = var_p5;
        var_i1 = 9u;
        var_i0 = var_i0 > var_i1;
        if (var_i0) {goto var_L16;}
      var_i0 = var_l6;
      var_i1 = 9u;
      var_i0 -= var_i1;
      var_l6 = var_i0;
      var_j0 = var_l10;
      var_p0 = var_j0;
      goto var_L12;
    }
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_p0;
  var_i0 = (u32)(var_j0);
  var_p4 = var_i0;
  var_i0 = !(var_i0);
  var_i1 = var_l6;
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_p3 = var_i1;
  var_i2 = 0u;
  var_i1 = (u32)((s32)var_i1 < (s32)var_i2);
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_L19: 
      var_i0 = var_p1;
      var_i1 = 2u;
      var_i0 -= var_i1;
      var_p1 = var_i0;
      var_i1 = var_p4;
      var_p5 = var_i1;
      var_i2 = var_p5;
      var_i3 = 10u;
      var_i2 = DIV_U(var_i2, var_i3);
      var_p4 = var_i2;
      var_i3 = 4294967286u;
      var_i2 *= var_i3;
      var_i1 += var_i2;
      var_i2 = 48u;
      var_i1 += var_i2;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L19;}
      var_i0 = var_p5;
      var_i1 = 9u;
      var_i0 = var_i0 > var_i1;
      if (var_i0) {goto var_L19;}
  }
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p5 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {goto var_B10;}
  var_L20: 
    var_i0 = var_p1;
    var_i1 = 2u;
    var_i0 -= var_i1;
    var_p1 = var_i0;
    var_i1 = var_p2;
    var_i2 = var_p5;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f46137(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p5;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
    var_p3 = var_i0;
    var_i0 = var_p5;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_p5 = var_i0;
    var_i0 = var_p3;
    if (var_i0) {goto var_L20;}
  var_B10:;
  var_i0 = var_l8;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l9;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46544(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0;
  u64 var_l9 = 0, var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2, var_j3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l8 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604353u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797504u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3830912u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604353u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 9u;
  var_i1 = 1u;
  var_j2 = var_p0;
  var_j3 = 4294967295ull;
  var_i2 = var_j2 > var_j3;
  var_l6 = var_i2;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p5 = var_i0;
  var_i1 = 4u;
  var_i0 |= var_i1;
  var_i1 = var_p5;
  var_j2 = var_p0;
  var_j3 = 32ull;
  var_j2 >>= (var_j3 & 63);
  var_l10 = var_j2;
  var_j3 = var_p0;
  var_i4 = var_l6;
  var_j2 = var_i4 ? var_j2 : var_j3;
  var_l9 = var_j2;
  var_j3 = 65535ull;
  var_i2 = var_j2 > var_j3;
  var_l6 = var_i2;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p5 = var_i0;
  var_i1 = 2u;
  var_i0 |= var_i1;
  var_i1 = var_p5;
  var_j2 = var_l9;
  var_j3 = 16ull;
  var_j2 >>= (var_j3 & 63);
  var_j3 = var_l9;
  var_i4 = var_l6;
  var_j2 = var_i4 ? var_j2 : var_j3;
  var_l9 = var_j2;
  var_j3 = 255ull;
  var_i2 = var_j2 > var_j3;
  var_l6 = var_i2;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_j1 = var_l9;
  var_j2 = 8ull;
  var_j1 >>= (var_j2 & 63);
  var_j2 = var_l9;
  var_i3 = var_l6;
  var_j1 = var_i3 ? var_j1 : var_j2;
  var_j2 = 15ull;
  var_i1 = var_j1 > var_j2;
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i0 = 3797504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l6;
  var_i1 = var_p2;
  var_i2 = var_p2;
  var_i3 = var_l6;
  var_i2 = (u32)((s32)var_i2 < (s32)var_i3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l6 = var_i0;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    goto var_B2;
  }
  var_i0 = var_p4;
  var_i1 = var_l6;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l8;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l9 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 3830912u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = var_l8;
  var_j1 = var_l9;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l6;
  var_i1 = 1u;
  var_i0 <<= (var_i1 & 31);
  var_l6 = var_i0;
  var_i0 = var_l8;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_i1 = var_l6;
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_p3 = var_i0;
  var_j0 = var_l10;
  var_i0 = (u32)(var_j0);
  var_p5 = var_i0;
  if (var_i0) {
    var_i0 = var_p3;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p4;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j0 = var_p0;
    var_i0 = (u32)(var_j0);
    var_p4 = var_i0;
    var_i0 = 7u;
    var_l7 = var_i0;
    var_L7: 
      var_i0 = var_l6;
      var_i1 = 2u;
      var_i0 -= var_i1;
      var_l6 = var_i0;
      var_i1 = 48u;
      var_i2 = var_p1;
      var_i3 = var_p4;
      var_p3 = var_i3;
      var_i4 = 15u;
      var_i3 &= var_i4;
      var_p4 = var_i3;
      var_i4 = 10u;
      var_i3 = var_i3 < var_i4;
      var_i1 = var_i3 ? var_i1 : var_i2;
      var_i2 = var_p4;
      var_i1 += var_i2;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p3;
      var_i1 = 4u;
      var_i0 >>= (var_i1 & 31);
      var_p4 = var_i0;
      var_i0 = var_l7;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l7 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L7;}
      var_i0 = var_p3;
      var_i1 = 15u;
      var_i0 = var_i0 > var_i1;
      if (var_i0) {goto var_L7;}
    var_i0 = var_p2;
    var_i1 = 9u;
    var_i0 -= var_i1;
    var_p4 = var_i0;
    var_L8: 
      var_i0 = var_l6;
      var_i1 = 2u;
      var_i0 -= var_i1;
      var_l6 = var_i0;
      var_i1 = 48u;
      var_i2 = var_p1;
      var_i3 = var_p5;
      var_p3 = var_i3;
      var_i4 = 15u;
      var_i3 &= var_i4;
      var_p5 = var_i3;
      var_i4 = 10u;
      var_i3 = var_i3 < var_i4;
      var_i1 = var_i3 ? var_i1 : var_i2;
      var_i2 = var_p5;
      var_i1 += var_i2;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p3;
      var_i1 = 4u;
      var_i0 >>= (var_i1 & 31);
      var_p5 = var_i0;
      var_i0 = var_p4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p4 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L8;}
      var_i0 = var_p3;
      var_i1 = 16u;
      var_i0 = var_i0 >= var_i1;
      if (var_i0) {goto var_L8;}
    var_i0 = 1u;
    var_l7 = var_i0;
    goto var_B2;
  }
  var_i0 = var_p3;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 3797504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_p0;
  var_i0 = (u32)(var_j0);
  var_p5 = var_i0;
  var_i0 = 1u;
  var_l7 = var_i0;
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i2 = var_p2;
  var_i3 = 1u;
  var_i2 = (u32)((s32)var_i2 > (s32)var_i3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  var_L11: 
    var_i0 = var_l6;
    var_i1 = 2u;
    var_i0 -= var_i1;
    var_l6 = var_i0;
    var_i1 = 48u;
    var_i2 = var_p1;
    var_i3 = var_p5;
    var_p3 = var_i3;
    var_i4 = 15u;
    var_i3 &= var_i4;
    var_p5 = var_i3;
    var_i4 = 10u;
    var_i3 = var_i3 < var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_i2 = var_p5;
    var_i1 += var_i2;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p3;
    var_i1 = 4u;
    var_i0 >>= (var_i1 & 31);
    var_p5 = var_i0;
    var_i0 = var_p4;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_p4 = var_i0;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {goto var_L11;}
    var_i0 = var_p3;
    var_i1 = 15u;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {goto var_L11;}
  var_B2:;
  var_i0 = var_l8;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l7;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46545(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u64 var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_j0;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_j0;
  var_i0 = 4604265u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604265u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l8 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_j0 = var_l8;
  var_i1 = var_p5;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p4;
  var_i3 = var_p5;
  var_i4 = var_p2;
  var_i5 = var_p5;
  var_i0 = w2c_ThePixelsAreAlive_f46541(instance, var_j0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u64 w2c_ThePixelsAreAlive_f46546(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604266u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604266u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 48u;
    var_i1 = 0u;
    w2c_ThePixelsAreAlive_f46872(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j0 = (u64)(var_i0);
    var_l4 = var_j0;
    var_i0 = var_p0;
    var_j0 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_j1 = 32ull;
    var_j0 <<= (var_j1 & 63);
  } else {
    var_j0 = 0ull;
  }
  var_l3 = var_j0;
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40702(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_j1 = var_l3;
  var_j2 = var_l4;
  var_j1 |= var_j2;
  var_l3 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = 7u;
  var_i2 = var_p0;
  var_i3 = var_p2;
  var_j0 = w2c_ThePixelsAreAlive_f46547(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_j0;
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_j0 = var_l3;
  FUNC_EPILOGUE;
  return var_j0;
}


u64 w2c_ThePixelsAreAlive_f46547(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u64 var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 192u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604369u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3857240u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604369u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p1;
  var_i1 = 7u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p3;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
    var_i0 = var_p0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_j0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p0;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p3;
    var_j1 = var_l4;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p3;
    var_j1 = var_l4;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
    var_i0 = var_p3;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = var_p3;
    var_i4 = 4294967232u;
    var_i3 -= var_i4;
    var_i4 = var_p3;
    var_i5 = 72u;
    var_i4 += var_i5;
    var_i5 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f46548(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B2;}
    var_i0 = var_p3;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u);
    var_p1 = var_i0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p3 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p3;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p1;
    var_i1 = 255u;
    var_i0 &= var_i1;
    var_i1 = 0u;
    var_i0 = var_i0 != var_i1;
    var_i1 = 3857240u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_p1;
    w2c_ThePixelsAreAlive_f46431(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = var_p1;
  var_i1 = 512u;
  var_i0 &= var_i1;
  if (var_i0) {
    var_i0 = var_p3;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
    var_i0 = var_p0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_j0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p0;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p3;
    var_j1 = var_l4;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p3;
    var_j1 = var_l4;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
    var_i0 = var_p3;
    var_i1 = 24u;
    var_i0 += var_i1;
    var_i1 = var_p1;
    var_i2 = var_p1;
    var_i3 = var_p3;
    var_i4 = 56u;
    var_i3 += var_i4;
    var_i4 = var_p3;
    var_i5 = 72u;
    var_i4 += var_i5;
    var_i5 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f46549(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p3;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u);
      var_p1 = var_i0;
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p3 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_p3;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_p1;
      var_i1 = 255u;
      var_i0 &= var_i1;
      var_i1 = 0u;
      var_i0 = var_i0 != var_i1;
      var_i1 = 3857240u;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_p1;
      w2c_ThePixelsAreAlive_f46431(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      UNREACHABLE;
    }
    var_i0 = var_p3;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u);
    var_l4 = var_j0;
    goto var_B1;
  }
  var_i0 = var_p3;
  var_i1 = 72u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 118u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p3;
  var_i3 = 72u;
  var_i2 += var_i3;
  var_i3 = var_p2;
  var_i4 = 0u;
  var_i5 = var_p1;
  w2c_ThePixelsAreAlive_f46433(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u);
  var_p1 = var_i0;
  var_i1 = 19u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {goto var_B11;}
  var_i0 = var_p1;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 72u);
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {goto var_B11;}
  var_i0 = var_p3;
  var_i1 = 84u;
  var_i0 += var_i1;
  var_p0 = var_i0;
  var_j0 = 0ull;
  var_l4 = var_j0;
  var_L12: 
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_p1 = var_i0;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {
      var_j0 = var_l4;
      var_j1 = 922337203685477580ull;
      var_i0 = var_j0 > var_j1;
      if (var_i0) {goto var_B11;}
      var_j0 = var_l4;
      var_j1 = 10ull;
      var_j0 *= var_j1;
      var_l4 = var_j0;
      var_i0 = var_p0;
      var_j0 = i64_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_j0;
      var_i0 = !(var_j0);
      if (var_i0) {goto var_L12;}
      var_i0 = var_p0;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_p0 = var_i0;
      var_j0 = var_l4;
      var_j1 = var_l5;
      var_j0 += var_j1;
      var_j1 = 48ull;
      var_j0 -= var_j1;
      var_l4 = var_j0;
      goto var_L12;
    }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u);
  if (var_i0) {
    var_j0 = 0ull;
    var_j1 = var_l4;
    var_j0 -= var_j1;
    var_l4 = var_j0;
    var_j1 = 0ull;
    var_i0 = (u64)((s64)var_j0 > (s64)var_j1);
    if (var_i0) {goto var_B11;}
    goto var_B1;
  }
  var_j0 = var_l4;
  var_j1 = 0ull;
  var_i0 = (u64)((s64)var_j0 >= (s64)var_j1);
  if (var_i0) {goto var_B1;}
  var_B11:;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 3857240u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = 3798108u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = var_p3;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42112(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 2148734230u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_p1;
  var_i1 = 3831888u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B2:;
  var_i0 = var_p3;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u);
  var_l4 = var_j0;
  var_B1:;
  var_i0 = var_p3;
  var_i1 = 192u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_j0 = var_l4;
  FUNC_EPILOGUE;
  return var_j0;
}


u32 w2c_ThePixelsAreAlive_f46548(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0, var_l12 = 0, var_l13 = 0, 
      var_l14 = 0;
  u64 var_l15 = 0, var_l16 = 0, var_l17 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2, var_j3;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l11 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604375u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3830860u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820496u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3843664u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3843736u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604375u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l8 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = 1u;
  var_l13 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l10 = var_i0;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = 0u;
  var_p5 = var_i0;
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B8;}
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l6;
  var_i1 = 32u;
  var_i0 = var_i0 != var_i1;
  var_i1 = var_l6;
  var_i2 = 9u;
  var_i1 -= var_i2;
  var_i2 = 5u;
  var_i1 = var_i1 >= var_i2;
  var_i0 &= var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = var_l8;
  var_i1 = 2u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = 0u;
  var_l7 = var_i0;
  var_i0 = 1u;
  var_p5 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_L11: 
      var_i0 = var_l10;
      var_i1 = var_p5;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = var_l7;
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l9;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 3797948u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l9 = var_i0;
      }
      var_i0 = var_l6;
      var_i1 = 32u;
      var_i0 = var_i0 != var_i1;
      var_i1 = var_l6;
      var_i2 = 9u;
      var_i1 -= var_i2;
      var_i2 = 5u;
      var_i1 = var_i1 >= var_i2;
      var_i0 &= var_i1;
      if (var_i0) {goto var_B8;}
      var_i0 = var_p5;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p5 = var_i0;
      var_i1 = var_l8;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B7;}
      var_i0 = var_l9;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_l7 = var_i0;
      goto var_L11;
    UNREACHABLE;
  }
  var_L13: 
    var_i0 = var_l10;
    var_i1 = var_p5;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i1 = 9u;
    var_i0 -= var_i1;
    var_i1 = 5u;
    var_i0 = var_i0 >= var_i1;
    var_i1 = var_l6;
    var_i2 = 32u;
    var_i1 = var_i1 != var_i2;
    var_i0 &= var_i1;
    if (var_i0) {goto var_B8;}
    var_i0 = var_p5;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p5 = var_i0;
    var_i1 = var_l8;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L13;}
  goto var_B7;
  var_B8:;
  var_i0 = var_p1;
  var_i1 = 4u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B14;}
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l7 = var_i0;
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p2 = var_i0;
  var_i1 = 3843664u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46087(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B17;}
  var_i0 = var_l7;
  var_i1 = 3843736u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46087(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B17;}
  var_i0 = var_l6;
  var_i1 = 43u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B18;
    case 1: goto var_B14;
    case 2: goto var_B19;
    default: goto var_B14;
  }
  var_B19:;
  var_i0 = 0u;
  var_l9 = var_i0;
  var_i0 = var_p5;
  var_i1 = 1u;
  var_i0 += var_i1;
  var_p5 = var_i0;
  var_i1 = var_l8;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  goto var_B16;
  var_B18:;
  var_i0 = 0u;
  var_l9 = var_i0;
  var_i0 = var_p5;
  var_i1 = 1u;
  var_i0 += var_i1;
  var_p5 = var_i0;
  var_i1 = var_l8;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l6 = var_i0;
  goto var_B15;
  var_B17:;
  var_i0 = 3820496u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_i0;
  var_i0 = var_p5;
  var_i1 = var_l8;
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = 0u;
    w2c_ThePixelsAreAlive_f47364(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l9;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l9 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l9;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_l10;
  var_i2 = var_p5;
  var_i3 = 1u;
  var_i2 <<= (var_i3 & 31);
  var_i1 += var_i2;
  var_l10 = var_i1;
  var_j1 = (u64)(var_i1);
  var_i2 = var_l8;
  var_i3 = var_p5;
  var_i2 -= var_i3;
  var_l8 = var_i2;
  var_j2 = (u64)(var_i2);
  var_j3 = 32ull;
  var_j2 <<= (var_j3 & 63);
  var_j1 |= var_j2;
  var_l15 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 0u;
  var_p5 = var_i0;
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f45973(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B22;}
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 0u;
  var_l9 = var_i0;
  var_i0 = var_p2;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l9 = var_i0;
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l12 = var_i0;
  }
  var_i0 = var_l11;
  var_j1 = var_l15;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = 3830860u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l13 = var_i0;
  var_i0 = var_l11;
  var_j1 = var_l15;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l11;
  var_i1 = var_l9;
  var_j1 = (u64)(var_i1);
  var_i2 = var_l12;
  var_j2 = (u64)(var_i2);
  var_j3 = 32ull;
  var_j2 <<= (var_j3 & 63);
  var_j1 |= var_j2;
  var_l16 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l11;
  var_j1 = var_l16;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l11;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_i1 = var_l11;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i2 = var_l13;
  var_i0 = w2c_ThePixelsAreAlive_f46706(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B22;}
  var_i0 = 0u;
  var_l9 = var_i0;
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p5 = var_i0;
  var_i1 = var_l8;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = 1u;
  var_l13 = var_i0;
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l6 = var_i0;
  goto var_B15;
  var_B22:;
  var_i0 = 1u;
  var_l13 = var_i0;
  var_i0 = var_l7;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f45973(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B14;}
  var_i0 = 0u;
  var_l9 = var_i0;
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = var_l7;
  if (var_i0) {
    var_i0 = var_l7;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
    var_i0 = var_l7;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l9 = var_i0;
  }
  var_i0 = var_l11;
  var_j1 = var_l15;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3830860u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l12 = var_i0;
  var_i0 = var_l11;
  var_j1 = var_l15;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l11;
  var_i1 = var_p2;
  var_j1 = (u64)(var_i1);
  var_i2 = var_l9;
  var_j2 = (u64)(var_i2);
  var_j3 = 32ull;
  var_j2 <<= (var_j3 & 63);
  var_j1 |= var_j2;
  var_l15 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l11;
  var_j1 = var_l15;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l11;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_l11;
  var_i2 = var_l12;
  var_i0 = w2c_ThePixelsAreAlive_f46706(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B14;}
  var_i0 = 0u;
  var_l9 = var_i0;
  var_i0 = var_l7;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p5 = var_i0;
  var_i1 = var_l8;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_B16:;
  var_l6 = var_i0;
  var_i0 = 4294967295u;
  var_l13 = var_i0;
  var_B15:;
  var_i0 = var_l6;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_B14:;
  var_i0 = var_l6;
  var_i1 = 65535u;
  var_i0 &= var_i1;
  var_l7 = var_i0;
  var_i0 = 0u;
  var_l9 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l7;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  var_i1 = 9u;
  var_i0 = var_i0 > var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l6;
  var_i1 = 65535u;
  var_i0 &= var_i1;
  var_i1 = 48u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_L30: 
      var_i0 = var_l8;
      var_i1 = var_p5;
      var_i2 = 1u;
      var_i1 += var_i2;
      var_p5 = var_i1;
      var_i0 = var_i0 <= var_i1;
      if (var_i0) {
        var_j0 = 0ull;
        var_l15 = var_j0;
        goto var_B3;
      }
      var_i0 = var_l10;
      var_i1 = var_p5;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i1 = 48u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_L30;}
    var_i0 = 0u;
    var_p2 = var_i0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l7;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j0 = 0ull;
    var_l15 = var_j0;
    var_i0 = var_l6;
    var_i1 = 48u;
    var_i0 -= var_i1;
    var_l7 = var_i0;
    var_i1 = 9u;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {goto var_B28;}
  }
  var_i0 = var_p5;
  var_i1 = 18u;
  var_i0 += var_i1;
  var_l14 = var_i0;
  var_i0 = var_l7;
  var_j0 = (u64)(var_i0);
  var_l15 = var_j0;
  var_i0 = var_p5;
  var_l7 = var_i0;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_L33: 
    var_i0 = var_l7;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l7 = var_i0;
    var_i1 = var_l8;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {goto var_B3;}
    var_i0 = var_l10;
    var_i1 = var_l7;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l12 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l12;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l6;
    var_i1 = 48u;
    var_i0 -= var_i1;
    var_i1 = 9u;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {
      var_i0 = 0u;
      var_p2 = var_i0;
      var_i0 = var_l7;
      var_p5 = var_i0;
      goto var_B28;
    }
    var_i0 = var_l6;
    var_j0 = (u64)(var_i0);
    var_j1 = var_l15;
    var_j2 = 10ull;
    var_j1 *= var_j2;
    var_j0 += var_j1;
    var_j1 = 48ull;
    var_j0 -= var_j1;
    var_l15 = var_j0;
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = 17u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L33;}
  var_i0 = var_l8;
  var_i1 = var_l14;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l10;
  var_i1 = var_l14;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l6;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_i1 = 9u;
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = var_l14;
    var_p5 = var_i0;
    goto var_B28;
  }
  var_j0 = var_l15;
  var_j1 = 922337203685477580ull;
  var_i0 = (u64)((s64)var_j0 > (s64)var_j1);
  var_i1 = var_l6;
  var_j1 = (u64)(var_i1);
  var_j2 = var_l15;
  var_j3 = 10ull;
  var_j2 *= var_j3;
  var_j1 += var_j2;
  var_j2 = 48ull;
  var_j1 -= var_j2;
  var_l16 = var_j1;
  var_i2 = 1u;
  var_i3 = var_l13;
  var_i2 -= var_i3;
  var_i3 = 2u;
  var_i2 = I32_DIV_S(var_i2, var_i3);
  var_j2 = (u64)(var_i2);
  var_j3 = 9223372036854775807ull;
  var_j2 += var_j3;
  var_i1 = var_j1 > var_j2;
  var_i0 |= var_i1;
  var_p2 = var_i0;
  var_i0 = var_l8;
  var_i1 = var_p5;
  var_i2 = 19u;
  var_i1 += var_i2;
  var_p5 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_j0 = var_l16;
    var_l15 = var_j0;
    goto var_B4;
  }
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i0 = 0u;
  var_l7 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l12 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i1 = 48u;
    var_i0 -= var_i1;
    var_i1 = 9u;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {goto var_B39;}
    var_L41: 
      var_i0 = var_p5;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p5 = var_i0;
      var_i1 = var_l8;
      var_i0 = var_i0 >= var_i1;
      if (var_i0) {goto var_B2;}
      var_i0 = 1u;
      var_p2 = var_i0;
      var_i0 = var_l10;
      var_i1 = var_p5;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i1 = 48u;
      var_i0 -= var_i1;
      var_i1 = 10u;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_L41;}
    goto var_B39;
  }
  var_L42: 
    var_i0 = var_l6;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i0 = var_l7;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l12;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l12 = var_i0;
    }
    var_i0 = var_l6;
    var_i1 = 48u;
    var_i0 -= var_i1;
    var_i1 = 10u;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {goto var_B39;}
    var_i0 = var_p5;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p5 = var_i0;
    var_i1 = var_l8;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {goto var_B2;}
    var_i0 = 1u;
    var_p2 = var_i0;
    var_i0 = var_l10;
    var_i1 = var_p5;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_i0 = var_l12;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_l7 = var_i0;
    goto var_L42;
  UNREACHABLE;
  var_B39:;
  var_j0 = var_l16;
  var_l15 = var_j0;
  var_B28:;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l6;
  var_i1 = 32u;
  var_i0 = var_i0 != var_i1;
  var_i1 = var_l6;
  var_i2 = 9u;
  var_i1 -= var_i2;
  var_i2 = 5u;
  var_i1 = var_i1 >= var_i2;
  var_i0 &= var_i1;
  if (var_i0) {goto var_B45;}
  var_i0 = var_p1;
  var_i1 = 2u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B7;}
  var_i0 = var_p5;
  var_i1 = 1u;
  var_i0 += var_i1;
  var_p5 = var_i0;
  var_i1 = var_l8;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {goto var_B46;}
  var_L47: 
    var_i0 = var_p5;
    var_i1 = var_l8;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {goto var_B6;}
    var_i0 = var_l10;
    var_i1 = var_p5;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l7;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l6;
    var_i1 = 32u;
    var_i0 = var_i0 != var_i1;
    var_i1 = var_l6;
    var_i2 = 9u;
    var_i1 -= var_i2;
    var_i2 = 5u;
    var_i1 = var_i1 >= var_i2;
    var_i0 &= var_i1;
    if (var_i0) {goto var_B46;}
    var_i0 = var_p5;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p5 = var_i0;
    var_i1 = var_l8;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L47;}
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_p2 = var_i0;
  goto var_B4;
  var_B46:;
  var_i0 = var_p5;
  var_i1 = var_l8;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B45;}
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_p2 = var_i0;
  goto var_B4;
  var_B45:;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l16 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l8;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l16;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_i0 = (u32)(var_j0);
  var_l8 = var_i0;
  var_i0 = 4604391u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604391u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p5;
  var_i1 = var_l8;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
    goto var_B2;
  }
  var_j0 = var_l16;
  var_i0 = (u32)(var_j0);
  var_l7 = var_i0;
  var_i0 = var_l8;
  var_i1 = var_p5;
  var_i2 = var_p5;
  var_i3 = var_l8;
  var_i2 = var_i2 < var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l6 = var_i0;
  var_i0 = 1u;
  var_l10 = var_i0;
  var_L52: 
    var_i0 = var_p5;
    var_i1 = var_l6;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B6;}
    var_i0 = var_l7;
    var_i1 = var_p5;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p5;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p5 = var_i0;
      var_i1 = var_l8;
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      var_l10 = var_i0;
      var_i0 = var_p5;
      var_i1 = var_l8;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L52;}
    }
  var_i0 = var_l10;
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_B7:;
  var_i0 = 0u;
  var_l9 = var_i0;
  goto var_B1;
  var_B6:;
  w2c_ThePixelsAreAlive_f1054(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_p2 = var_i0;
  var_B4:;
  var_i0 = var_p2;
  if (var_i0) {goto var_B2;}
  var_B3:;
  var_j0 = var_l15;
  var_i1 = var_l13;
  var_j1 = (u64)(s64)(s32)(var_i1);
  var_j0 *= var_j1;
  var_l17 = var_j0;
  var_i0 = 1u;
  var_l9 = var_i0;
  goto var_B1;
  var_B2:;
  var_i0 = var_p4;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_B1:;
  var_i0 = var_p3;
  var_j1 = var_l17;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l11;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l9;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46549(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0, var_l12 = 0, var_l13 = 0, 
      var_l14 = 0;
  u64 var_l15 = 0, var_l16 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = 4604382u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604382u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l8 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l10 = var_i0;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    var_p2 = var_i0;
    goto var_B2;
  }
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l6;
  var_i1 = 32u;
  var_i0 = var_i0 != var_i1;
  var_i1 = var_l6;
  var_i2 = 9u;
  var_i1 -= var_i2;
  var_i2 = 5u;
  var_i1 = var_i1 >= var_i2;
  var_i0 &= var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = 0u;
  var_l7 = var_i0;
  var_i0 = var_l8;
  var_i1 = 2u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = 1u;
  var_p2 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l13 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_L7: 
      var_i0 = var_l10;
      var_i1 = var_p2;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = var_l7;
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l13;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 3797948u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l13 = var_i0;
      }
      var_i0 = var_l6;
      var_i1 = 32u;
      var_i0 = var_i0 != var_i1;
      var_i1 = var_l6;
      var_i2 = 9u;
      var_i1 -= var_i2;
      var_i2 = 5u;
      var_i1 = var_i1 >= var_i2;
      var_i0 &= var_i1;
      if (var_i0) {goto var_B2;}
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p2 = var_i0;
      var_i1 = var_l8;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B5;}
      var_i0 = var_l13;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_l7 = var_i0;
      goto var_L7;
    UNREACHABLE;
  }
  var_L9: 
    var_i0 = var_l10;
    var_i1 = var_p2;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i1 = 9u;
    var_i0 -= var_i1;
    var_i1 = 5u;
    var_i0 = var_i0 >= var_i1;
    var_i1 = var_l6;
    var_i2 = 32u;
    var_i1 = var_i1 != var_i2;
    var_i0 &= var_i1;
    if (var_i0) {goto var_B2;}
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l8;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L9;}
  var_B5:;
  var_i0 = 0u;
  var_l7 = var_i0;
  goto var_B1;
  var_B2:;
  var_i0 = 0u;
  var_l7 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l13 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l13;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l13 = var_i0;
  }
  var_i0 = var_l6;
  var_i1 = var_l13;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 92u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
  var_l11 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_l12 = var_i1;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l11;
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p5 = var_i0;
  var_i1 = 255u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l6;
  var_i1 = 48u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_L14: 
      var_i0 = var_l8;
      var_i1 = var_p2;
      var_i2 = 1u;
      var_i1 += var_i2;
      var_p2 = var_i1;
      var_i0 = var_i0 <= var_i1;
      if (var_i0) {
        var_i0 = 1u;
        var_l7 = var_i0;
        goto var_B1;
      }
      var_i0 = var_l10;
      var_i1 = var_p2;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i1 = 48u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_L14;}
    var_i0 = var_l6;
    var_i1 = var_l12;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {goto var_B12;}
    var_i0 = var_l11;
    var_i1 = var_l6;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_p5 = var_i0;
    var_i1 = 255u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B12;}
  }
  var_i0 = var_p5;
  var_j0 = (u64)(s64)(s32)(var_i0);
  var_l15 = var_j0;
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_i2 = 1u;
  var_i1 += var_i2;
  var_p5 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 1u;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l12;
  var_i1 = var_l10;
  var_i2 = var_p5;
  var_i3 = 1u;
  var_i2 <<= (var_i3 & 31);
  var_i1 += var_i2;
  var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l6 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {goto var_B17;}
  var_i0 = var_l11;
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l9 = var_i0;
  var_i1 = 255u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B17;}
  var_i0 = var_l9;
  var_j0 = (u64)(s64)(s32)(var_i0);
  var_j1 = var_l15;
  var_j2 = 4ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 += var_j1;
  var_l15 = var_j0;
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_i2 = 2u;
  var_i1 += var_i2;
  var_p5 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 1u;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i1 = var_l12;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l11;
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l9 = var_i0;
  var_i1 = 255u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l9;
  var_j0 = (u64)(s64)(s32)(var_i0);
  var_j1 = var_l15;
  var_j2 = 4ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 += var_j1;
  var_l15 = var_j0;
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_i2 = 3u;
  var_i1 += var_i2;
  var_p5 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 1u;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i1 = var_l12;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l11;
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l9 = var_i0;
  var_i1 = 255u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l9;
  var_j0 = (u64)(s64)(s32)(var_i0);
  var_j1 = var_l15;
  var_j2 = 4ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 += var_j1;
  var_l15 = var_j0;
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_i2 = 4u;
  var_i1 += var_i2;
  var_p5 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 1u;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i1 = var_l12;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l11;
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l9 = var_i0;
  var_i1 = 255u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l9;
  var_j0 = (u64)(s64)(s32)(var_i0);
  var_j1 = var_l15;
  var_j2 = 4ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 += var_j1;
  var_l15 = var_j0;
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_i2 = 5u;
  var_i1 += var_i2;
  var_p5 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 1u;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i1 = var_l12;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l11;
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l9 = var_i0;
  var_i1 = 255u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l9;
  var_j0 = (u64)(s64)(s32)(var_i0);
  var_j1 = var_l15;
  var_j2 = 4ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 += var_j1;
  var_l15 = var_j0;
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_i2 = 6u;
  var_i1 += var_i2;
  var_p5 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 1u;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i1 = var_l12;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l11;
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l9 = var_i0;
  var_i1 = 255u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l9;
  var_j0 = (u64)(s64)(s32)(var_i0);
  var_j1 = var_l15;
  var_j2 = 4ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 += var_j1;
  var_l15 = var_j0;
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_i2 = 7u;
  var_i1 += var_i2;
  var_p5 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 1u;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i1 = var_l12;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l11;
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l9 = var_i0;
  var_i1 = 255u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l9;
  var_j0 = (u64)(s64)(s32)(var_i0);
  var_j1 = var_l15;
  var_j2 = 4ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 += var_j1;
  var_l15 = var_j0;
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_p5 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 1u;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i1 = var_l12;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l11;
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l9 = var_i0;
  var_i1 = 255u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l9;
  var_j0 = (u64)(s64)(s32)(var_i0);
  var_j1 = var_l15;
  var_j2 = 4ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 += var_j1;
  var_l15 = var_j0;
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_i2 = 9u;
  var_i1 += var_i2;
  var_p5 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 1u;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i1 = var_l12;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l11;
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l9 = var_i0;
  var_i1 = 255u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l9;
  var_j0 = (u64)(s64)(s32)(var_i0);
  var_j1 = var_l15;
  var_j2 = 4ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 += var_j1;
  var_l15 = var_j0;
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_i2 = 10u;
  var_i1 += var_i2;
  var_p5 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 1u;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i1 = var_l12;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l11;
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l9 = var_i0;
  var_i1 = 255u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l9;
  var_j0 = (u64)(s64)(s32)(var_i0);
  var_j1 = var_l15;
  var_j2 = 4ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 += var_j1;
  var_l15 = var_j0;
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_i2 = 11u;
  var_i1 += var_i2;
  var_p5 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 1u;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i1 = var_l12;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l11;
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l9 = var_i0;
  var_i1 = 255u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l9;
  var_j0 = (u64)(s64)(s32)(var_i0);
  var_j1 = var_l15;
  var_j2 = 4ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 += var_j1;
  var_l15 = var_j0;
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_i2 = 12u;
  var_i1 += var_i2;
  var_p5 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 1u;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i1 = var_l12;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l11;
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l9 = var_i0;
  var_i1 = 255u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l9;
  var_j0 = (u64)(s64)(s32)(var_i0);
  var_j1 = var_l15;
  var_j2 = 4ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 += var_j1;
  var_l15 = var_j0;
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_i2 = 13u;
  var_i1 += var_i2;
  var_p5 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 1u;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i1 = var_l12;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l11;
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l9 = var_i0;
  var_i1 = 255u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l9;
  var_j0 = (u64)(s64)(s32)(var_i0);
  var_j1 = var_l15;
  var_j2 = 4ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 += var_j1;
  var_l15 = var_j0;
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_i2 = 14u;
  var_i1 += var_i2;
  var_p5 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 1u;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i1 = var_l12;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l11;
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l9 = var_i0;
  var_i1 = 255u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l9;
  var_j0 = (u64)(s64)(s32)(var_i0);
  var_j1 = var_l15;
  var_j2 = 4ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 += var_j1;
  var_l15 = var_j0;
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_i2 = 15u;
  var_i1 += var_i2;
  var_p5 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 1u;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i1 = var_l12;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l11;
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l9 = var_i0;
  var_i1 = 255u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l9;
  var_j0 = (u64)(s64)(s32)(var_i0);
  var_j1 = var_l15;
  var_j2 = 4ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 += var_j1;
  var_l15 = var_j0;
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_p5 = var_i1;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 1u;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l10;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i1 = var_l12;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_l11;
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 255u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p5;
    var_p2 = var_i0;
    goto var_B12;
  }
  var_i0 = var_p2;
  var_i1 = 17u;
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_i1 = var_l8;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {goto var_B11;}
  var_i0 = 1u;
  var_l14 = var_i0;
  var_L63: 
    var_i0 = var_l12;
    var_i1 = var_l10;
    var_i2 = var_p2;
    var_i3 = 1u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l6 = var_i1;
    var_i0 = var_i0 <= var_i1;
    if (var_i0) {goto var_B12;}
    var_i0 = var_l11;
    var_i1 = var_l6;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_i1 = 255u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B12;}
    var_i0 = var_l8;
    var_i1 = var_p2;
    var_i2 = 1u;
    var_i1 += var_i2;
    var_p2 = var_i1;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L63;}
  goto var_B11;
  var_B17:;
  var_i0 = var_p5;
  var_p2 = var_i0;
  var_B12:;
  var_i0 = var_l13;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l13;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l6;
  var_i1 = 32u;
  var_i0 = var_i0 != var_i1;
  var_i1 = var_l6;
  var_i2 = 9u;
  var_i1 -= var_i2;
  var_i2 = 5u;
  var_i1 = var_i1 >= var_i2;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 2u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_j0 = 0ull;
      var_l15 = var_j0;
      goto var_B1;
    }
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l8;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {goto var_B69;}
    var_L70: 
      var_i0 = var_p2;
      var_i1 = var_l8;
      var_i0 = var_i0 >= var_i1;
      if (var_i0) {goto var_B66;}
      var_i0 = var_l10;
      var_i1 = var_p2;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l7;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l6;
      var_i1 = 32u;
      var_i0 = var_i0 != var_i1;
      var_i1 = var_l6;
      var_i2 = 9u;
      var_i1 -= var_i2;
      var_i2 = 5u;
      var_i1 = var_i1 >= var_i2;
      var_i0 &= var_i1;
      if (var_i0) {goto var_B69;}
      var_i0 = var_l8;
      var_i1 = var_p2;
      var_i2 = 1u;
      var_i1 += var_i2;
      var_p2 = var_i1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L70;}
    goto var_B65;
    var_B69:;
    var_i0 = var_p2;
    var_i1 = var_l8;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {goto var_B65;}
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l16 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l16;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_i0 = (u32)(var_j0);
  var_l6 = var_i0;
  var_i0 = 4604391u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604391u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p2;
  var_i1 = var_l6;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {goto var_B65;}
  var_j0 = var_l16;
  var_i0 = (u32)(var_j0);
  var_l7 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_p2;
  var_i2 = var_p2;
  var_i3 = var_l6;
  var_i2 = var_i2 < var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l10 = var_i0;
  var_i0 = 1u;
  var_l8 = var_i0;
  var_L74: 
    var_i0 = var_p2;
    var_i1 = var_l10;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B66;}
    var_i0 = var_l7;
    var_i1 = var_p2;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p2 = var_i0;
      var_i1 = var_l6;
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      var_l8 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_l6;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L74;}
    }
  var_j0 = 0ull;
  var_j1 = var_l15;
  var_i2 = var_l8;
  var_i3 = 1u;
  var_i2 &= var_i3;
  var_p2 = var_i2;
  var_j0 = var_i2 ? var_j0 : var_j1;
  var_l15 = var_j0;
  var_i0 = var_l8;
  var_i1 = 1u;
  var_i0 ^= var_i1;
  var_l7 = var_i0;
  var_i0 = var_p2;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l14;
  if (var_i0) {goto var_B11;}
  goto var_B1;
  var_B66:;
  w2c_ThePixelsAreAlive_f1054(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B65:;
  var_i0 = 1u;
  var_l7 = var_i0;
  var_i0 = var_l14;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_B11:;
  var_i0 = var_p4;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_j0 = 0ull;
  var_l15 = var_j0;
  var_i0 = 0u;
  var_l7 = var_i0;
  var_B1:;
  var_i0 = var_p3;
  var_j1 = var_l15;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l7;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u64 w2c_ThePixelsAreAlive_f46550(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u64 var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604267u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604267u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f40707(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 48u;
    var_i1 = 0u;
    w2c_ThePixelsAreAlive_f46872(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j0 = (u64)(var_i0);
    var_l5 = var_j0;
    var_i0 = var_p0;
    var_j0 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_j1 = 32ull;
    var_j0 <<= (var_j1 & 63);
  } else {
    var_j0 = 0ull;
  }
  var_l4 = var_j0;
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40702(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_j1 = var_l4;
  var_j2 = var_l5;
  var_j1 |= var_j2;
  var_l4 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i3 = var_p3;
  var_j0 = w2c_ThePixelsAreAlive_f46547(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_j0;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_j0 = var_l4;
  FUNC_EPILOGUE;
  return var_j0;
}


u32 w2c_ThePixelsAreAlive_f46551(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l4 = 0, var_l5 = 0;
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604268u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604268u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 0u;
    goto var_B1;
  }
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_j0 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40703(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_j1 = 32ull;
  var_j0 <<= (var_j1 & 63);
  var_l3 = var_j0;
  var_i0 = 4604376u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604376u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l4;
  var_j0 = (u64)(var_i0);
  var_j1 = var_l3;
  var_j0 |= var_j1;
  var_l3 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 7u;
  var_i2 = var_p0;
  var_i3 = var_p1;
  var_i4 = var_p2;
  var_i5 = 31u;
  var_i4 += var_i5;
  var_i5 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f46548(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  var_p0 = var_i0;
  var_i0 = var_p2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46552(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l7 = 0;
  u64 var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 176u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604376u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604376u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 7u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_j0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l7;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p4;
    var_j1 = var_l5;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p4;
    var_j1 = var_l5;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
    var_i0 = var_p4;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = var_p3;
    var_i4 = var_p4;
    var_i5 = 56u;
    var_i4 += var_i5;
    var_i5 = var_p4;
    var_i0 = w2c_ThePixelsAreAlive_f46548(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p1;
  var_i1 = 512u;
  var_i0 &= var_i1;
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
    var_i0 = var_p0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_j0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l7;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p4;
    var_j1 = var_l5;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p4;
    var_j1 = var_l5;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
    var_i0 = var_p4;
    var_i1 = 24u;
    var_i0 += var_i1;
    var_i1 = var_p1;
    var_i2 = var_p4;
    var_i3 = var_p3;
    var_i4 = var_p4;
    var_i5 = 56u;
    var_i4 += var_i5;
    var_i5 = var_p4;
    var_i0 = w2c_ThePixelsAreAlive_f46549(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l7 = var_i0;
    goto var_B1;
  }
  var_i0 = var_p4;
  var_i1 = 56u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 118u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p4;
  var_i3 = 56u;
  var_i2 += var_i3;
  var_i3 = var_p2;
  var_i4 = 0u;
  var_i5 = var_p4;
  var_i0 = w2c_ThePixelsAreAlive_f46485(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u);
  var_p1 = var_i0;
  var_i1 = 19u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p4;
  var_i1 = 68u;
  var_i0 += var_i1;
  var_p0 = var_i0;
  var_j0 = 0ull;
  var_l5 = var_j0;
  var_L8: 
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_p1 = var_i0;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {
      var_j0 = var_l5;
      var_j1 = 922337203685477580ull;
      var_i0 = var_j0 > var_j1;
      if (var_i0) {goto var_B1;}
      var_j0 = var_l5;
      var_j1 = 10ull;
      var_j0 *= var_j1;
      var_l5 = var_j0;
      var_i0 = var_p0;
      var_j0 = i64_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_j0;
      var_i0 = !(var_j0);
      if (var_i0) {goto var_L8;}
      var_i0 = var_p0;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_p0 = var_i0;
      var_j0 = var_l5;
      var_j1 = var_l6;
      var_j0 += var_j1;
      var_j1 = 48ull;
      var_j0 -= var_j1;
      var_l5 = var_j0;
      goto var_L8;
    }
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u);
  if (var_i0) {
    var_j0 = 0ull;
    var_j1 = var_l5;
    var_j0 -= var_j1;
    var_l5 = var_j0;
    var_j1 = 0ull;
    var_i0 = (u64)((s64)var_j0 <= (s64)var_j1);
    if (var_i0) {goto var_B10;}
    goto var_B1;
  }
  var_j0 = var_l5;
  var_j1 = 0ull;
  var_i0 = (u64)((s64)var_j0 < (s64)var_j1);
  if (var_i0) {goto var_B1;}
  var_B10:;
  var_i0 = var_p3;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 1u;
  var_l7 = var_i0;
  var_B1:;
  var_i0 = var_p4;
  var_i1 = 176u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l7;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46553(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604269u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604269u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f40707(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 0u;
    goto var_B1;
  }
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_j0 = (u64)(var_i0);
  var_i1 = var_p0;
  var_j1 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_j2 = 32ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 |= var_j1;
  var_l5 = var_j0;
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40702(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i0 = w2c_ThePixelsAreAlive_f46552(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46554(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 11u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46555(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604270u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604270u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42342(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46556(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604270u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604270u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42342(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46557(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604271u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604271u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42352(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46558(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604271u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604271u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42352(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46559(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604272u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604272u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42361(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46560(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604272u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604272u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42361(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46561(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604273u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604273u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42374(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46562(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604273u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604273u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42374(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46563(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604274u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604274u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42385(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46564(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604274u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604274u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42385(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46565(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604275u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604275u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42396(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46566(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604275u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604275u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42396(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46567(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604276u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604276u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42405(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46568(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604276u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604276u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42405(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46569(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604277u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604277u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42415(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46570(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604277u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604277u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42415(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u64 w2c_ThePixelsAreAlive_f46571(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604278u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604278u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_j0 = w2c_ThePixelsAreAlive_f42435(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_j0;
}


u64 w2c_ThePixelsAreAlive_f46572(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604278u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604278u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 0u;
  var_j0 = w2c_ThePixelsAreAlive_f42435(instance, var_j0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_j0;
}


f32 w2c_ThePixelsAreAlive_f46573(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  f32 var_f0;
  var_i0 = 4604279u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604279u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_f0 = (f32)(s64)(var_j0);
  FUNC_EPILOGUE;
  return var_f0;
}


f32 w2c_ThePixelsAreAlive_f46574(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  f32 var_f0;
  var_i0 = 4604279u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604279u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_f0 = (f32)(s64)(var_j0);
  FUNC_EPILOGUE;
  return var_f0;
}


f64 w2c_ThePixelsAreAlive_f46575(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  f64 var_d0;
  var_i0 = 4604280u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604280u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_d0 = (f64)(s64)(var_j0);
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46576(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  f64 var_d0;
  var_i0 = 4604280u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604280u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_d0 = (f64)(s64)(var_j0);
  FUNC_EPILOGUE;
  return var_d0;
}


void w2c_ThePixelsAreAlive_f46577(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u64 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604281u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604281u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_j1 = var_l4;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42460(instance, var_i0, var_j1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46578(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u64 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604281u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604281u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l4 = var_j0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_j1 = var_l4;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42460(instance, var_i0, var_j1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u64 w2c_ThePixelsAreAlive_f46579(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0;
  var_i0 = 3850320u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 3850100u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 3847568u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46008(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3797128u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i2 = var_p0;
  w2c_ThePixelsAreAlive_f46461(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3830416u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  FUNC_EPILOGUE;
  return var_j0;
}


u32 w2c_ThePixelsAreAlive_f46580(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604282u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797060u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604282u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3797060u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42186(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46581(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604282u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797060u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604282u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3797060u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3794992u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42186(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f46582(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4604283u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3854080u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604283u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3854080u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2147500034u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46583(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4604284u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3852592u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604284u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3852592u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2148734217u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46584(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2148734217u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46585(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47002(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2148734217u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46586(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4604285u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3847036u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604285u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3847036u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2148734266u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46587(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2148734266u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46588(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4604286u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795764u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604286u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795764u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f47701(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46589(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4604287u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795764u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604287u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795764u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f47702(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46590(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u64 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604288u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795764u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604288u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p2;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_j0;
  var_i0 = 3795764u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p3;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47704(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46591(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p1;
  var_i1 = 2u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = 2737852u;
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f31017(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46592(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f31019(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f46593(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4604289u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797256u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604289u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  switch (var_i0) {
    case 0: goto var_B4;
    case 1: goto var_B3;
    case 2: goto var_B1;
    default: goto var_B2;
  }
  var_B4:;
  var_i0 = 3797256u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_p2 = var_i0;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    if (var_i0) {
      var_i0 = var_p0;
    } else {
      var_i0 = var_p0;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3797256u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    }
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    goto var_Bfunc;
  }
  var_i0 = var_p2;
  if (var_i0) {
    var_i0 = var_p0;
  } else {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797256u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  goto var_Bfunc;
  var_B3:;
  var_i0 = 3797256u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_p2 = var_i0;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    if (var_i0) {
      var_i0 = var_p0;
    } else {
      var_i0 = var_p0;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3797256u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    }
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    goto var_Bfunc;
  }
  var_i0 = var_p2;
  if (var_i0) {
    var_i0 = var_p0;
  } else {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797256u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  goto var_Bfunc;
  var_B2:;
  var_i0 = 3794092u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3864948u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 3855280u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f41903(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3830552u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = 3797256u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 7u;
  var_i2 = 8u;
  var_i3 = var_p1;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46594(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 3826u;
  var_i1 = var_p0;
  var_i2 = 0u;
  var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = 3271900u;
    var_i1 = w2c_env_llvm_eh_typeid_for(instance->w2c_env_instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B1;}
    var_i0 = var_p0;
    var_i0 = w2c_env_0x5F_cxa_begin_catch(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 250u;
    var_i1 = 3797684u;
    var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l2 = var_i0;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B4;}
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 251u;
    var_i1 = var_l2;
    var_i2 = var_p0;
    var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l2 = var_i0;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B4;}
    var_i0 = var_l2;
    if (var_i0) {goto var_B0;}
    var_i0 = 4u;
    var_i0 = w2c_env_0x5F_cxa_allocate_exception(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 252u;
    var_i1 = var_p0;
    var_i2 = 3271900u;
    var_i3 = 0u;
    w2c_env_invoke_viii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B3;}
    var_B4:;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 58u;
    w2c_env_invoke_v(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B1;}
    var_i0 = 0u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f596(instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B3:;
    UNREACHABLE;
  }
  var_i0 = var_p1;
  goto var_Bfunc;
  var_B1:;
  var_i0 = var_p0;
  w2c_env_0x5F_resumeException(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B0:;
  w2c_env_0x5F_cxa_end_catch(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3797676u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3855232u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f47398(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3830556u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f46595(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4604290u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797256u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604290u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797256u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3797256u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 3797256u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3797256u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l1;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3797256u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l1;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 4u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3797256u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 5u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3797256u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f46596(w2c_ThePixelsAreAlive* instance, u32 var_p0, u64 var_p1, u32 var_p2) {
  u32 var_l4 = 0;
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i3;
  u64 var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604291u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797464u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3830900u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820472u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604291u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p2;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l3 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 3830900u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 3797464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_j1 = var_l3;
  var_j2 = 32ull;
  var_j1 >>= (var_j2 & 63);
  var_i1 = (u32)(var_j1);
  var_j2 = var_p1;
  var_i3 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f46597(instance, var_i0, var_i1, var_j2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46597(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u64 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = 4604292u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797464u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604292u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_j0 = var_p2;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_i0 = (u32)(var_j0);
  var_l4 = var_i0;
  var_j0 = var_p2;
  var_i0 = (u32)(var_j0);
  var_p3 = var_i0;
  var_i0 = var_p1;
  var_j0 = (u64)(s64)(s32)(var_i0);
  var_l8 = var_j0;
  var_j0 = 0ull;
  var_p2 = var_j0;
  var_i0 = var_p1;
  var_i1 = 8u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {
    var_j0 = var_l8;
    var_l7 = var_j0;
    goto var_B1;
  }
  var_i0 = 3797464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_j0 = var_l8;
  var_l7 = var_j0;
  var_L3: 
    var_i0 = var_p0;
    var_j1 = var_p2;
    var_i1 = (u32)(var_j1);
    var_l5 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p1;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p3;
    var_i1 = var_l6;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i0 = 4604423u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3797464u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4604423u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p1;
    var_i1 = var_l4;
    var_i0 ^= var_i1;
    var_p3 = var_i0;
    var_i0 = 1u;
    var_l4 = var_i0;
    var_i0 = 3797464u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4604423u;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l4 = var_i0;
    }
    var_i0 = var_p3;
    var_i1 = var_p1;
    var_i2 = 20u;
    var_i1 = I32_ROTL(var_i1, var_i2);
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i1 = var_p3;
    var_i2 = 9u;
    var_i1 = I32_ROTL(var_i1, var_i2);
    var_i0 ^= var_i1;
    var_p3 = var_i0;
    var_i1 = 19u;
    var_i0 = I32_ROTL(var_i0, var_i1);
    var_l6 = var_i0;
    var_i0 = var_p0;
    var_i1 = var_l5;
    var_i2 = 4u;
    var_i1 |= var_i2;
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p3;
    var_i2 = var_p1;
    var_i3 = 27u;
    var_i2 = I32_ROTL(var_i2, var_i3);
    var_i1 += var_i2;
    var_i0 += var_i1;
    var_p3 = var_i0;
    var_i0 = var_l4;
    var_i1 = 255u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3797464u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4604423u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p3;
    var_i1 = var_l6;
    var_i0 ^= var_i1;
    var_l4 = var_i0;
    var_i0 = 3797464u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p1;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3797464u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p1 = var_i0;
    }
    var_i0 = var_l4;
    var_i1 = var_p3;
    var_i2 = 20u;
    var_i1 = I32_ROTL(var_i1, var_i2);
    var_i0 += var_i1;
    var_p3 = var_i0;
    var_i1 = var_l4;
    var_i2 = 9u;
    var_i1 = I32_ROTL(var_i1, var_i2);
    var_i0 ^= var_i1;
    var_l5 = var_i0;
    var_i1 = 19u;
    var_i0 = I32_ROTL(var_i0, var_i1);
    var_l4 = var_i0;
    var_i0 = var_l5;
    var_i1 = var_p3;
    var_i2 = 27u;
    var_i1 = I32_ROTL(var_i1, var_i2);
    var_i0 += var_i1;
    var_p3 = var_i0;
    var_j0 = var_p2;
    var_j1 = 8ull;
    var_j0 += var_j1;
    var_p2 = var_j0;
    var_j0 = var_l7;
    var_j1 = 8ull;
    var_j0 -= var_j1;
    var_l7 = var_j0;
    var_j1 = 7ull;
    var_i0 = var_j0 > var_j1;
    if (var_i0) {goto var_L3;}
  var_j0 = var_l8;
  var_j1 = 18446744073709551608ull;
  var_j0 &= var_j1;
  var_p2 = var_j0;
  var_B1:;
  var_j0 = var_l7;
  var_i0 = (u32)(var_j0);
  switch (var_i0) {
    case 0: goto var_B16;
    case 1: goto var_B14;
    case 2: goto var_B12;
    case 3: goto var_B10;
    case 4: goto var_B17;
    case 5: goto var_B15;
    case 6: goto var_B13;
    case 7: goto var_B11;
    default: goto var_B9;
  }
  var_B17:;
  var_i0 = var_p0;
  var_j1 = var_p2;
  var_i1 = (u32)(var_j1);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3797464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = var_p3;
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i0 = 4604423u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797464u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604423u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = var_l4;
  var_i0 ^= var_i1;
  var_p3 = var_i0;
  var_i0 = 3797464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_i2 = 20u;
  var_i1 = I32_ROTL(var_i1, var_i2);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i1 = var_p3;
  var_i2 = 9u;
  var_i1 = I32_ROTL(var_i1, var_i2);
  var_i0 ^= var_i1;
  var_p3 = var_i0;
  var_i1 = 19u;
  var_i0 = I32_ROTL(var_i0, var_i1);
  var_l4 = var_i0;
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_i2 = 27u;
  var_i1 = I32_ROTL(var_i1, var_i2);
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_B16:;
  var_i0 = var_p3;
  var_i1 = 128u;
  var_i0 += var_i1;
  var_p3 = var_i0;
  goto var_B9;
  var_B15:;
  var_i0 = var_p0;
  var_j1 = var_p2;
  var_i1 = (u32)(var_j1);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3797464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = var_p3;
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i0 = 4604423u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797464u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604423u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = var_l4;
  var_i0 ^= var_i1;
  var_p3 = var_i0;
  var_i0 = 3797464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_p2;
  var_j1 = 4ull;
  var_j0 |= var_j1;
  var_p2 = var_j0;
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_i2 = 20u;
  var_i1 = I32_ROTL(var_i1, var_i2);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i1 = var_p3;
  var_i2 = 9u;
  var_i1 = I32_ROTL(var_i1, var_i2);
  var_i0 ^= var_i1;
  var_p3 = var_i0;
  var_i1 = 19u;
  var_i0 = I32_ROTL(var_i0, var_i1);
  var_l4 = var_i0;
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_i2 = 27u;
  var_i1 = I32_ROTL(var_i1, var_i2);
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_B14:;
  var_i0 = var_p3;
  var_i1 = var_p0;
  var_j2 = var_p2;
  var_i2 = (u32)(var_j2);
  var_i1 += var_i2;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 += var_i1;
  var_i1 = 32768u;
  var_i0 += var_i1;
  var_p3 = var_i0;
  goto var_B9;
  var_B13:;
  var_i0 = var_p0;
  var_j1 = var_p2;
  var_i1 = (u32)(var_j1);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3797464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = var_p3;
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i0 = 4604423u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797464u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604423u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = var_l4;
  var_i0 ^= var_i1;
  var_p3 = var_i0;
  var_i0 = 3797464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_p2;
  var_j1 = 4ull;
  var_j0 |= var_j1;
  var_p2 = var_j0;
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_i2 = 20u;
  var_i1 = I32_ROTL(var_i1, var_i2);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i1 = var_p3;
  var_i2 = 9u;
  var_i1 = I32_ROTL(var_i1, var_i2);
  var_i0 ^= var_i1;
  var_p3 = var_i0;
  var_i1 = 19u;
  var_i0 = I32_ROTL(var_i0, var_i1);
  var_l4 = var_i0;
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_i2 = 27u;
  var_i1 = I32_ROTL(var_i1, var_i2);
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_B12:;
  var_i0 = var_p3;
  var_i1 = var_p0;
  var_j2 = var_p2;
  var_i2 = (u32)(var_j2);
  var_i1 += var_i2;
  var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 += var_i1;
  var_i1 = 8388608u;
  var_i0 += var_i1;
  var_p3 = var_i0;
  goto var_B9;
  var_B11:;
  var_i0 = var_p0;
  var_j1 = var_p2;
  var_i1 = (u32)(var_j1);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3797464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = var_p3;
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i0 = 4604423u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797464u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604423u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = var_l4;
  var_i0 ^= var_i1;
  var_p3 = var_i0;
  var_i0 = 3797464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_p2;
  var_j1 = 4ull;
  var_j0 |= var_j1;
  var_p2 = var_j0;
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_i2 = 20u;
  var_i1 = I32_ROTL(var_i1, var_i2);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i1 = var_p3;
  var_i2 = 9u;
  var_i1 = I32_ROTL(var_i1, var_i2);
  var_i0 ^= var_i1;
  var_p3 = var_i0;
  var_i1 = 19u;
  var_i0 = I32_ROTL(var_i0, var_i1);
  var_l4 = var_i0;
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_i2 = 27u;
  var_i1 = I32_ROTL(var_i1, var_i2);
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_B10:;
  var_i0 = var_p0;
  var_j1 = var_p2;
  var_i1 = (u32)(var_j1);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
  var_i1 = 16u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = var_p1;
  var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 |= var_i1;
  var_i1 = var_p3;
  var_i2 = 2147483648u;
  var_i1 ^= var_i2;
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_B9:;
  var_i0 = 3797464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4604423u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797464u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604423u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_i1 = var_l4;
  var_i0 ^= var_i1;
  var_p1 = var_i0;
  var_i0 = 0u;
  var_l4 = var_i0;
  var_i0 = 3797464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604423u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    var_l4 = var_i0;
  }
  var_i0 = var_p1;
  var_i1 = 9u;
  var_i0 = I32_ROTL(var_i0, var_i1);
  var_i1 = var_p1;
  var_i2 = var_p3;
  var_i3 = 20u;
  var_i2 = I32_ROTL(var_i2, var_i3);
  var_i1 += var_i2;
  var_p1 = var_i1;
  var_i0 ^= var_i1;
  var_p3 = var_i0;
  var_i1 = 19u;
  var_i0 = I32_ROTL(var_i0, var_i1);
  var_p0 = var_i0;
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_i2 = 27u;
  var_i1 = I32_ROTL(var_i1, var_i2);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i0 = var_l4;
  if (var_i0) {
    var_i0 = 3797464u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604423u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 ^= var_i1;
  var_p3 = var_i0;
  var_i0 = 3797464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_i2 = 20u;
  var_i1 = I32_ROTL(var_i1, var_i2);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i1 = var_p3;
  var_i2 = 9u;
  var_i1 = I32_ROTL(var_i1, var_i2);
  var_i0 ^= var_i1;
  var_p3 = var_i0;
  var_i1 = 19u;
  var_i0 = I32_ROTL(var_i0, var_i1);
  var_i1 = var_p3;
  var_i2 = var_p1;
  var_i3 = 27u;
  var_i2 = I32_ROTL(var_i2, var_i3);
  var_i1 += var_i2;
  var_i0 ^= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f46598(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4604293u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797464u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604293u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 ^= var_i1;
  var_p2 = var_i0;
  var_i0 = 3797464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = 9u;
  var_i1 = I32_ROTL(var_i1, var_i2);
  var_i2 = var_p2;
  var_i3 = var_l3;
  var_i4 = 20u;
  var_i3 = I32_ROTL(var_i3, var_i4);
  var_i2 += var_i3;
  var_p2 = var_i2;
  var_i1 ^= var_i2;
  var_l3 = var_i1;
  var_i2 = var_p2;
  var_i3 = 27u;
  var_i2 = I32_ROTL(var_i2, var_i3);
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i1 = var_l3;
  var_i2 = 19u;
  var_i1 = I32_ROTL(var_i1, var_i2);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


u64 w2c_ThePixelsAreAlive_f46599(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = 4604294u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797464u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604294u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p0;
  } else {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797464u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  FUNC_EPILOGUE;
  return var_j0;
}


u64 w2c_ThePixelsAreAlive_f46600(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u64 var_j0;
  var_j0 = 12874512ull;
  FUNC_EPILOGUE;
  return var_j0;
}


void w2c_ThePixelsAreAlive_f46601(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = 4604295u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797464u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604295u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_j1 = 12874512ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f46602(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4604296u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797504u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604296u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {goto var_B1;}
  var_i0 = 0u;
  var_i1 = var_p0;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {goto var_B1;}
  var_i0 = 3797504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 3798108u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3851920u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = var_p0;
  w2c_ThePixelsAreAlive_f46427(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3830804u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f46603(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 3798108u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3851920u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = var_p0;
  w2c_ThePixelsAreAlive_f46427(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3830804u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  FUNC_EPILOGUE;
}


u64 w2c_ThePixelsAreAlive_f46604(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j0, var_j1;
  var_i0 = 4604297u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797504u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604297u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_j0 = var_p0;
  var_j1 = 0ull;
  var_i0 = (u64)((s64)var_j0 >= (s64)var_j1);
  if (var_i0) {goto var_B1;}
  var_j0 = 0ull;
  var_j1 = var_p0;
  var_j0 -= var_j1;
  var_p0 = var_j0;
  var_j1 = 0ull;
  var_i0 = (u64)((s64)var_j0 >= (s64)var_j1);
  if (var_i0) {goto var_B1;}
  var_i0 = 3797504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 3798108u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3851920u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = var_p1;
  w2c_ThePixelsAreAlive_f46427(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3830804u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_j0 = var_p0;
  FUNC_EPILOGUE;
  return var_j0;
}


u32 w2c_ThePixelsAreAlive_f46605(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p2;
  var_i1 = var_p0;
  var_i2 = var_p0;
  var_i3 = var_p1;
  var_i2 = I32_DIV_S(var_i2, var_i3);
  var_p0 = var_i2;
  var_i3 = var_p1;
  var_i2 *= var_i3;
  var_i1 -= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46606(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4604298u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3830792u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797504u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604298u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = 3797504u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p3 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p3;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p1;
    var_i1 = var_p2;
    var_i2 = 3830792u;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    w2c_ThePixelsAreAlive_f38296(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i2 = var_p0;
  var_i3 = var_p0;
  var_i4 = var_p2;
  var_i3 = (u32)((s32)var_i3 > (s32)var_i4);
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i2 = var_p0;
  var_i3 = var_p1;
  var_i2 = (u32)((s32)var_i2 < (s32)var_i3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


f64 w2c_ThePixelsAreAlive_f46607(w2c_ThePixelsAreAlive* instance, f64 var_p0, f64 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0, var_j1;
  f64 var_d0, var_d1;
  var_i0 = 4604299u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797504u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604299u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_d0 = var_p0;
  var_j0 = i64_reinterpret_f64(var_d0);
  var_j1 = 9223372036854775807ull;
  var_j0 &= var_j1;
  var_j1 = 9218868437227405312ull;
  var_i0 = var_j0 > var_j1;
  if (var_i0) {
    var_d0 = var_p0;
    goto var_Bfunc;
  }
  var_d0 = var_p1;
  var_j0 = i64_reinterpret_f64(var_d0);
  var_j1 = 9223372036854775807ull;
  var_j0 &= var_j1;
  var_j1 = 9218868437227405312ull;
  var_i0 = var_j0 > var_j1;
  if (var_i0) {
    var_d0 = var_p1;
    goto var_Bfunc;
  }
  var_d0 = f64_reinterpret_i64(0x7ff8000000000000) /* nan:0x8000000000000 */;
  var_l3 = var_d0;
  var_d0 = var_p1;
  var_d1 = 1.0;
  var_i0 = var_d0 == var_d1;
  if (var_i0) {goto var_B3;}
  var_d0 = var_p0;
  var_d1 = 1.0;
  var_i0 = var_d0 != var_d1;
  if (var_i0) {
    var_d0 = var_p1;
    var_d1 = 0.0;
    var_i0 = var_d0 == var_d1;
    if (var_i0) {goto var_B3;}
    var_d0 = var_p1;
    var_d1 = INFINITY;
    var_i0 = var_d0 == var_d1;
    if (var_i0) {goto var_B3;}
  }
  var_i0 = 3797504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_d0 = var_p0;
  var_d0 = w2c_ThePixelsAreAlive_f1168(instance, var_d0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_d1 = var_p1;
  var_d1 = w2c_ThePixelsAreAlive_f1168(instance, var_d1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_d0 /= var_d1;
  var_l3 = var_d0;
  var_B3:;
  var_d0 = var_l3;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46608(w2c_ThePixelsAreAlive* instance, f64 var_p0, f64 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i2, var_i3;
  u64 var_j3, var_j4;
  f64 var_d0, var_d1, var_d2, var_d3;
  var_d0 = var_p0;
  var_d1 = var_p0;
  var_d2 = var_p1;
  var_d3 = var_p0;
  var_j3 = i64_reinterpret_f64(var_d3);
  var_j4 = 9223372036854775807ull;
  var_j3 &= var_j4;
  var_j4 = 9218868437227405312ull;
  var_i3 = var_j3 > var_j4;
  var_d1 = var_i3 ? var_d1 : var_d2;
  var_d2 = var_p0;
  var_d3 = var_p1;
  var_i2 = var_d2 > var_d3;
  var_d0 = var_i2 ? var_d0 : var_d1;
  FUNC_EPILOGUE;
  return var_d0;
}


u32 w2c_ThePixelsAreAlive_f46609(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = var_p0;
  var_i3 = var_p1;
  var_i2 = (u32)((s32)var_i2 < (s32)var_i3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u64 w2c_ThePixelsAreAlive_f46610(w2c_ThePixelsAreAlive* instance, u64 var_p0, u64 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i2;
  u64 var_j0, var_j1, var_j2, var_j3;
  var_j0 = var_p1;
  var_j1 = var_p0;
  var_j2 = var_p0;
  var_j3 = var_p1;
  var_i2 = (u64)((s64)var_j2 < (s64)var_j3);
  var_j0 = var_i2 ? var_j0 : var_j1;
  FUNC_EPILOGUE;
  return var_j0;
}


f32 w2c_ThePixelsAreAlive_f46611(w2c_ThePixelsAreAlive* instance, f32 var_p0, f32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i2, var_i3, var_i4;
  f32 var_f0, var_f1, var_f2, var_f3;
  var_f0 = var_p0;
  var_f1 = var_p0;
  var_f2 = var_p1;
  var_f3 = var_p0;
  var_i3 = i32_reinterpret_f32(var_f3);
  var_i4 = 2147483647u;
  var_i3 &= var_i4;
  var_i4 = 2139095040u;
  var_i3 = var_i3 > var_i4;
  var_f1 = var_i3 ? var_f1 : var_f2;
  var_f2 = var_p0;
  var_f3 = var_p1;
  var_i2 = var_f2 > var_f3;
  var_f0 = var_i2 ? var_f0 : var_f1;
  FUNC_EPILOGUE;
  return var_f0;
}


u32 w2c_ThePixelsAreAlive_f46612(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = var_p0;
  var_i3 = var_p1;
  var_i2 = var_i2 < var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


f64 w2c_ThePixelsAreAlive_f46613(w2c_ThePixelsAreAlive* instance, f64 var_p0, f64 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i2, var_i3;
  u64 var_j3, var_j4;
  f64 var_d0, var_d1, var_d2, var_d3;
  var_d0 = var_p0;
  var_d1 = var_p0;
  var_d2 = var_p1;
  var_d3 = var_p0;
  var_j3 = i64_reinterpret_f64(var_d3);
  var_j4 = 9223372036854775807ull;
  var_j3 &= var_j4;
  var_j4 = 9218868437227405312ull;
  var_i3 = var_j3 > var_j4;
  var_d1 = var_i3 ? var_d1 : var_d2;
  var_d2 = var_p0;
  var_d3 = var_p1;
  var_i2 = var_d2 < var_d3;
  var_d0 = var_i2 ? var_d0 : var_d1;
  FUNC_EPILOGUE;
  return var_d0;
}


u32 w2c_ThePixelsAreAlive_f46614(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = var_p0;
  var_i3 = var_p1;
  var_i2 = (u32)((s32)var_i2 > (s32)var_i3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u64 w2c_ThePixelsAreAlive_f46615(w2c_ThePixelsAreAlive* instance, u64 var_p0, u64 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i2;
  u64 var_j0, var_j1, var_j2, var_j3;
  var_j0 = var_p1;
  var_j1 = var_p0;
  var_j2 = var_p0;
  var_j3 = var_p1;
  var_i2 = (u64)((s64)var_j2 > (s64)var_j3);
  var_j0 = var_i2 ? var_j0 : var_j1;
  FUNC_EPILOGUE;
  return var_j0;
}


f32 w2c_ThePixelsAreAlive_f46616(w2c_ThePixelsAreAlive* instance, f32 var_p0, f32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i2, var_i3, var_i4;
  f32 var_f0, var_f1, var_f2, var_f3;
  var_f0 = var_p0;
  var_f1 = var_p0;
  var_f2 = var_p1;
  var_f3 = var_p0;
  var_i3 = i32_reinterpret_f32(var_f3);
  var_i4 = 2147483647u;
  var_i3 &= var_i4;
  var_i4 = 2139095040u;
  var_i3 = var_i3 > var_i4;
  var_f1 = var_i3 ? var_f1 : var_f2;
  var_f2 = var_p0;
  var_f3 = var_p1;
  var_i2 = var_f2 < var_f3;
  var_f0 = var_i2 ? var_f0 : var_f1;
  FUNC_EPILOGUE;
  return var_f0;
}


u32 w2c_ThePixelsAreAlive_f46617(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = var_p0;
  var_i3 = var_p1;
  var_i2 = var_i2 > var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


f64 w2c_ThePixelsAreAlive_f46618(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  f64 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j2, var_j3;
  f64 var_d0, var_d1, var_d2, var_d3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_d0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_d0 = w2c_ThePixelsAreAlive_f1150(instance, var_d0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_d0;
  var_d0 = var_p0;
  var_d1 = 0.0;
  var_i0 = var_d0 >= var_d1;
  if (var_i0) {
    var_d0 = var_l2;
    var_d1 = 0.5;
    var_i0 = var_d0 == var_d1;
    if (var_i0) {
      var_i0 = var_p1;
      var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_p0 = var_d0;
      var_d1 = 1.0;
      var_d0 += var_d1;
      var_l2 = var_d0;
      var_d0 = var_p0;
      var_d1 = var_l2;
      var_d2 = var_p0;
      var_d2 = wasm_fabs(var_d2);
      var_d3 = 9.2233720368547758e+18;
      var_i2 = var_d2 < var_d3;
      if (var_i2) {
        var_d2 = var_p0;
        var_j2 = I64_TRUNC_S_F64(var_d2);
        goto var_B3;
      }
      var_j2 = 9223372036854775808ull;
      var_B3:;
      var_j3 = 1ull;
      var_j2 &= var_j3;
      var_i2 = !(var_j2);
      var_d0 = var_i2 ? var_d0 : var_d1;
      goto var_B0;
    }
    var_d0 = var_p0;
    var_d1 = 0.5;
    var_d0 += var_d1;
    var_d0 = wasm_floor(var_d0);
    goto var_B0;
  }
  var_d0 = var_l2;
  var_d1 = -0.5;
  var_i0 = var_d0 == var_d1;
  if (var_i0) {
    var_i0 = var_p1;
    var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_p0 = var_d0;
    var_d1 = -1.0;
    var_d0 += var_d1;
    var_l2 = var_d0;
    var_d0 = var_p0;
    var_d1 = var_l2;
    var_d2 = var_p0;
    var_d2 = wasm_fabs(var_d2);
    var_d3 = 9.2233720368547758e+18;
    var_i2 = var_d2 < var_d3;
    if (var_i2) {
      var_d2 = var_p0;
      var_j2 = I64_TRUNC_S_F64(var_d2);
      goto var_B6;
    }
    var_j2 = 9223372036854775808ull;
    var_B6:;
    var_j3 = 1ull;
    var_j2 &= var_j3;
    var_i2 = !(var_j2);
    var_d0 = var_i2 ? var_d0 : var_d1;
    goto var_B0;
  }
  var_d0 = var_p0;
  var_d1 = -0.5;
  var_d0 += var_d1;
  var_d0 = wasm_ceil(var_d0);
  var_B0:;
  var_p0 = var_d0;
  var_i0 = var_p1;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_d0 = var_p0;
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46619(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  f64 var_d0;
  var_i0 = 4604300u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797504u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604300u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_d0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i3 = var_p1;
  var_d0 = w2c_ThePixelsAreAlive_f46620(instance, var_d0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46620(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0;
  f64 var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j3, var_j4;
  f64 var_d0, var_d1, var_d2, var_d3, var_d4;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604301u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797504u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604301u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 16u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 2u;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {goto var_B2;}
    var_i0 = 3797504u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p3 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p3;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3797504u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p3 = var_i0;
    }
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_l5 = var_i0;
    var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_d1 = var_p0;
    var_d1 = wasm_fabs(var_d1);
    var_i0 = var_d0 > var_d1;
    if (var_i0) {
      var_i0 = var_l4;
      var_i1 = var_p3;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 116u);
      if (var_i1) {
        var_i1 = var_l5;
      } else {
        var_i1 = var_p3;
        w2c_ThePixelsAreAlive_f53675(instance, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i1 = 3797504u;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_p3 = var_i1;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 92u);
      }
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_i2 = var_p1;
      var_i3 = 3u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_d1 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_l8 = var_d1;
      var_d2 = var_p0;
      var_d1 *= var_d2;
      var_p0 = var_d1;
      f64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_d1);
      var_i0 = var_p3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_p1 = var_i0;
      var_i0 = var_l4;
      var_i1 = var_p2;
      var_i2 = 1u;
      var_i1 = var_i1 == var_i2;
      if (var_i1) {
        var_i1 = var_p1;
        var_i1 = !(var_i1);
        if (var_i1) {
          var_i1 = var_p3;
          w2c_ThePixelsAreAlive_f53675(instance, var_i1);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_d1 = var_p0;
        var_i2 = var_l4;
        var_d1 = w2c_ThePixelsAreAlive_f46367(instance, var_d1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_l6 = var_d1;
        var_i1 = var_l4;
        var_d1 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_p0 = var_d1;
        var_d2 = var_l6;
        var_d2 = wasm_fabs(var_d2);
        var_d3 = 0.5;
        var_i2 = var_d2 >= var_d3;
        var_i2 = !(var_i2);
        if (var_i2) {goto var_B7;}
        var_i1 = 3797504u;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_p3 = var_i1;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 116u);
        var_i1 = !(var_i1);
        if (var_i1) {
          var_i1 = var_p3;
          w2c_ThePixelsAreAlive_f53675(instance, var_i1);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_d1 = -1.0;
        var_l7 = var_d1;
        var_d1 = var_l6;
        var_d2 = 0.0;
        var_i1 = var_d1 < var_d2;
        if (var_i1) {goto var_B11;}
        var_d1 = 1.0;
        var_l7 = var_d1;
        var_d1 = var_l6;
        var_d2 = 0.0;
        var_i1 = var_d1 > var_d2;
        if (var_i1) {goto var_B11;}
        var_d1 = 0.0;
        var_l7 = var_d1;
        var_d1 = var_l6;
        var_d2 = 0.0;
        var_i1 = var_d1 != var_d2;
        if (var_i1) {goto var_B1;}
        var_B11:;
        var_d1 = var_p0;
        var_d2 = var_l7;
        var_d1 += var_d2;
        goto var_B7;
      }
      var_i1 = var_p1;
      var_i1 = !(var_i1);
      if (var_i1) {
        var_i1 = var_p3;
        w2c_ThePixelsAreAlive_f53675(instance, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_d1 = var_p0;
      var_i2 = var_l4;
      var_i3 = 8u;
      var_i2 += var_i3;
      var_d1 = w2c_ThePixelsAreAlive_f1150(instance, var_d1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l6 = var_d1;
      var_d1 = var_p0;
      var_d2 = 0.0;
      var_i1 = var_d1 >= var_d2;
      if (var_i1) {
        var_d1 = var_l6;
        var_d2 = 0.5;
        var_i1 = var_d1 == var_d2;
        if (var_i1) {
          var_i1 = var_l4;
          var_d1 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
          var_p0 = var_d1;
          var_d2 = 1.0;
          var_d1 += var_d2;
          var_l6 = var_d1;
          var_d1 = var_p0;
          var_d2 = var_l6;
          var_d3 = var_p0;
          var_d3 = wasm_fabs(var_d3);
          var_d4 = 9.2233720368547758e+18;
          var_i3 = var_d3 < var_d4;
          if (var_i3) {
            var_d3 = var_p0;
            var_j3 = I64_TRUNC_S_F64(var_d3);
            goto var_B15;
          }
          var_j3 = 9223372036854775808ull;
          var_B15:;
          var_j4 = 1ull;
          var_j3 &= var_j4;
          var_i3 = !(var_j3);
          var_d1 = var_i3 ? var_d1 : var_d2;
          goto var_B7;
        }
        var_d1 = var_p0;
        var_d2 = 0.5;
        var_d1 += var_d2;
        var_d1 = wasm_floor(var_d1);
        goto var_B7;
      }
      var_d1 = var_l6;
      var_d2 = -0.5;
      var_i1 = var_d1 == var_d2;
      if (var_i1) {
        var_i1 = var_l4;
        var_d1 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
        var_p0 = var_d1;
        var_d2 = -1.0;
        var_d1 += var_d2;
        var_l6 = var_d1;
        var_d1 = var_p0;
        var_d2 = var_l6;
        var_d3 = var_p0;
        var_d3 = wasm_fabs(var_d3);
        var_d4 = 9.2233720368547758e+18;
        var_i3 = var_d3 < var_d4;
        if (var_i3) {
          var_d3 = var_p0;
          var_j3 = I64_TRUNC_S_F64(var_d3);
          goto var_B18;
        }
        var_j3 = 9223372036854775808ull;
        var_B18:;
        var_j4 = 1ull;
        var_j3 &= var_j4;
        var_i3 = !(var_j3);
        var_d1 = var_i3 ? var_d1 : var_d2;
        goto var_B7;
      }
      var_d1 = var_p0;
      var_d2 = -0.5;
      var_d1 += var_d2;
      var_d1 = wasm_ceil(var_d1);
      var_B7:;
      var_d2 = var_l8;
      var_d1 /= var_d2;
      var_p0 = var_d1;
      f64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_d1);
    }
    var_i0 = var_l4;
    var_i1 = 16u;
    var_i0 += var_i1;
    instance->w2c_g0 = var_i0;
    var_d0 = var_p0;
    goto var_Bfunc;
  }
  var_i0 = 3794092u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i1 = 3862520u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 3853536u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f41903(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i1 = 3830796u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B2:;
  var_i0 = var_l4;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3797652u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_l4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i0 = 3855604u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p3;
  var_i2 = 3851656u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46008(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i1 = var_p3;
  var_i2 = 3864948u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f41902(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i1 = 3830796u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = 3794096u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i1 = 3849088u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42112(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i1 = 3830800u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46621(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i1;
  f64 var_d0;
  var_d0 = var_p0;
  var_i1 = var_p1;
  var_d0 = w2c_ThePixelsAreAlive_f46367(instance, var_d0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_d0;
}


u32 w2c_ThePixelsAreAlive_f46622(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  f64 var_d0, var_d1;
  var_i0 = 4294967295u;
  var_p1 = var_i0;
  var_d0 = var_p0;
  var_d1 = 0.0;
  var_i0 = var_d0 < var_d1;
  if (var_i0) {goto var_B0;}
  var_i0 = 1u;
  var_p1 = var_i0;
  var_d0 = var_p0;
  var_d1 = 0.0;
  var_i0 = var_d0 > var_d1;
  if (var_i0) {goto var_B0;}
  var_i0 = 0u;
  var_p1 = var_i0;
  var_d0 = var_p0;
  var_d1 = 0.0;
  var_i0 = var_d0 == var_d1;
  if (var_i0) {goto var_B0;}
  var_i0 = 3794096u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3849088u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42112(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3830800u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B0:;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46623(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  u64 var_j0, var_j1, var_j2;
  var_j0 = var_p0;
  var_j1 = 63ull;
  var_j0 = (u64)((s64)var_j0 >> (var_j1 & 63));
  var_j1 = 0ull;
  var_j2 = var_p0;
  var_j1 -= var_j2;
  var_j2 = 63ull;
  var_j1 >>= (var_j2 & 63);
  var_j0 |= var_j1;
  var_i0 = (u32)(var_j0);
  FUNC_EPILOGUE;
  return var_i0;
}


f64 w2c_ThePixelsAreAlive_f46624(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  f64 var_d0;
  var_d0 = var_p0;
  var_d0 = wasm_fabs(var_d0);
  FUNC_EPILOGUE;
  return var_d0;
}


f32 w2c_ThePixelsAreAlive_f46625(w2c_ThePixelsAreAlive* instance, f32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  f32 var_f0;
  var_f0 = var_p0;
  var_f0 = wasm_fabsf(var_f0);
  FUNC_EPILOGUE;
  return var_f0;
}


f64 w2c_ThePixelsAreAlive_f46626(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  f64 var_d0;
  var_d0 = var_p0;
  var_d0 = w2c_ThePixelsAreAlive_f1151(instance, var_d0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46627(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  f64 var_d0;
  var_d0 = var_p0;
  var_d0 = w2c_ThePixelsAreAlive_f1161(instance, var_d0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46628(w2c_ThePixelsAreAlive* instance, f64 var_p0, f64 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  f64 var_d0, var_d1;
  var_d0 = var_p0;
  var_d1 = var_p1;
  var_d0 = w2c_ThePixelsAreAlive_f1162(instance, var_d0, var_d1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46629(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  f64 var_d0;
  var_d0 = var_p0;
  var_d0 = wasm_ceil(var_d0);
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46630(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  f64 var_d0;
  var_d0 = var_p0;
  var_d0 = w2c_ThePixelsAreAlive_f1158(instance, var_d0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46631(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  f64 var_d0;
  var_d0 = var_p0;
  var_d0 = w2c_ThePixelsAreAlive_f1166(instance, var_d0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46632(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  f64 var_d0;
  var_d0 = var_p0;
  var_d0 = wasm_floor(var_d0);
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46633(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  f64 var_d0;
  var_d0 = var_p0;
  var_d0 = w2c_ThePixelsAreAlive_f1168(instance, var_d0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46634(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  f64 var_d0;
  var_d0 = var_p0;
  var_d0 = w2c_ThePixelsAreAlive_f1169(instance, var_d0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46635(w2c_ThePixelsAreAlive* instance, f64 var_p0, f64 var_p1, u32 var_p2) {
  f64 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  f64 var_d0, var_d1, var_d2, var_d3, var_d4;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_d0 = var_p0;
  var_d1 = var_p0;
  var_i0 = var_d0 != var_d1;
  if (var_i0) {
    var_d0 = var_p0;
    var_l3 = var_d0;
    goto var_B0;
  }
  var_d0 = var_p1;
  var_d1 = var_p1;
  var_i0 = var_d0 != var_d1;
  if (var_i0) {
    var_d0 = var_p1;
    var_l3 = var_d0;
    goto var_B0;
  }
  var_d0 = var_p0;
  var_d1 = -1.0;
  var_i0 = var_d0 > var_d1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B3;}
  var_d0 = var_p0;
  var_d1 = 1.0;
  var_i0 = var_d0 < var_d1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B3;}
  var_d0 = INFINITY;
  var_l3 = var_d0;
  var_d0 = var_p1;
  var_d1 = -INFINITY;
  var_i0 = var_d0 == var_d1;
  if (var_i0) {goto var_B0;}
  var_d0 = 0.0;
  var_l3 = var_d0;
  var_d0 = var_p1;
  var_d1 = INFINITY;
  var_i0 = var_d0 == var_d1;
  if (var_i0) {goto var_B0;}
  var_B3:;
  var_d0 = var_p0;
  var_d1 = -1.0;
  var_i0 = var_d0 < var_d1;
  var_d1 = var_p0;
  var_d2 = 1.0;
  var_i1 = var_d1 > var_d2;
  var_i0 |= var_i1;
  if (var_i0) {
    var_d0 = var_p1;
    var_d1 = -INFINITY;
    var_i0 = var_d0 == var_d1;
    if (var_i0) {goto var_B0;}
    var_d0 = INFINITY;
    var_l3 = var_d0;
    var_d0 = var_p1;
    var_d1 = INFINITY;
    var_i0 = var_d0 == var_d1;
    if (var_i0) {goto var_B0;}
  }
  var_d0 = var_p0;
  var_d1 = -INFINITY;
  var_i0 = var_d0 == var_d1;
  if (var_i0) {
    var_d0 = 0.0;
    var_l3 = var_d0;
    var_d0 = var_p1;
    var_d1 = 0.0;
    var_i0 = var_d0 < var_d1;
    if (var_i0) {goto var_B0;}
    var_d0 = 1.0;
    var_l3 = var_d0;
    var_d0 = var_p1;
    var_d1 = 0.0;
    var_i0 = var_d0 > var_d1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B0;}
    var_d0 = -INFINITY;
    var_d1 = INFINITY;
    var_d2 = var_p1;
    var_d3 = 2.0;
    var_d2 = w2c_ThePixelsAreAlive_f17532(instance, var_d2, var_d3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_d3 = 1.0;
    var_d4 = var_p1;
    var_d3 = copysign(var_d3, var_d4);
    var_i2 = var_d2 == var_d3;
    var_d0 = var_i2 ? var_d0 : var_d1;
    var_l3 = var_d0;
    goto var_B0;
  }
  var_d0 = var_p0;
  var_d1 = 0.0;
  var_i0 = var_d0 < var_d1;
  if (var_i0) {
    var_d0 = var_p1;
    var_i1 = var_p2;
    var_i2 = 8u;
    var_i1 += var_i2;
    var_d0 = w2c_ThePixelsAreAlive_f1150(instance, var_d0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_d0;
    var_d0 = f64_reinterpret_i64(0x7ff8000000000000) /* nan:0x8000000000000 */;
    var_l3 = var_d0;
    var_d0 = var_p1;
    var_d1 = -INFINITY;
    var_i0 = var_d0 == var_d1;
    if (var_i0) {goto var_B0;}
    var_d0 = var_p1;
    var_d1 = INFINITY;
    var_i0 = var_d0 == var_d1;
    if (var_i0) {goto var_B0;}
    var_d0 = var_l4;
    var_d1 = 0.0;
    var_i0 = var_d0 != var_d1;
    if (var_i0) {goto var_B0;}
  }
  var_d0 = 1.0;
  var_d1 = 0.0;
  var_d2 = var_p0;
  var_d3 = var_p1;
  var_d2 = w2c_ThePixelsAreAlive_f43718(instance, var_d2, var_d3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_d2;
  var_d3 = var_p0;
  var_d4 = 0.0;
  var_i3 = var_d3 == var_d4;
  var_d1 = var_i3 ? var_d1 : var_d2;
  var_d2 = var_p0;
  var_d3 = var_p0;
  var_i2 = var_d2 != var_d3;
  var_d0 = var_i2 ? var_d0 : var_d1;
  var_l3 = var_d0;
  var_B0:;
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_d0 = var_l3;
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46636(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  f64 var_d0;
  var_d0 = var_p0;
  var_d0 = w2c_ThePixelsAreAlive_f1157(instance, var_d0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46637(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  f64 var_d0;
  var_d0 = var_p0;
  var_d0 = wasm_sqrt(var_d0);
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f46638(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  f64 var_d0;
  var_d0 = var_p0;
  var_d0 = w2c_ThePixelsAreAlive_f1160(instance, var_d0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_d0;
}


void w2c_ThePixelsAreAlive_f46639(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = 4604302u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3793216u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797504u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3841040u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604302u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_j1 = 4846369599423283200ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 3793216u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 16u;
  var_i0 = w2c_ThePixelsAreAlive_f987(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3841040u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f31075(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3797504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


f32 w2c_ThePixelsAreAlive_f46640(w2c_ThePixelsAreAlive* instance, f32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f32 var_f0;
  var_i0 = 4604303u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797504u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604303u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_f0 = var_p0;
  var_f0 = wasm_fabsf(var_f0);
  FUNC_EPILOGUE;
  return var_f0;
}


void w2c_ThePixelsAreAlive_f46641(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4604304u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797508u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793604u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3841128u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604304u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3793604u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 7u;
  var_i0 = w2c_ThePixelsAreAlive_f987(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3841128u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f31075(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3797508u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 3797508u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = 1287568416u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46642(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4604305u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3846516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604305u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3846516u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2148734234u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46643(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2148734234u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f46644(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  u64 var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604306u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3830856u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604306u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l4 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l4;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 1u;
    var_l3 = var_i0;
    goto var_B1;
  }
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_j0;
  var_i0 = var_p2;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l6 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 3830856u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = var_p2;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p2;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l3;
  var_i0 = w2c_ThePixelsAreAlive_f46928(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l3;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46645(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  u64 var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604307u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794848u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604307u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l4 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l4;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 1u;
    var_l3 = var_i0;
    goto var_B1;
  }
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_j0;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_j0;
  var_i0 = 3794848u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p2;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p2;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f45889(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  var_l3 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l3;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46646(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4604308u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604308u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 1u;
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B1;}
  var_i0 = 1u;
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_L2: 
    var_i0 = var_l4;
    var_i1 = var_l3;
    var_p2 = var_i1;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l3 = var_i0;
      var_i0 = var_p0;
      var_i1 = var_p2;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L2;}
    }
  var_i0 = var_p2;
  var_i1 = var_l4;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46647(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604309u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795076u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3796084u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604309u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 4294967295u;
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = 3796084u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p2;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 4604424u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3796084u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4604424u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = 3796084u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p2;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3796084u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p2 = var_i0;
    }
    var_i0 = 3795076u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_l5 = var_i0;
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    if (var_i0) {
      var_i0 = var_l5;
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l4;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = 0u;
      var_i0 = w2c_ThePixelsAreAlive_f40649(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p2 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_p2 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 276u);
      var_i2 = var_p2;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 272u);
      var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p2 = var_i0;
      var_i0 = var_p0;
      var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_j0;
      var_i0 = var_l3;
      var_i1 = var_p1;
      var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_l8 = var_j1;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
      var_i0 = var_l3;
      var_j1 = var_l7;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
      var_i0 = var_l3;
      var_j1 = var_l7;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
      var_i0 = var_l3;
      var_j1 = var_l8;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
      var_i0 = var_p2;
      var_i1 = var_l3;
      var_i2 = 24u;
      var_i1 += var_i2;
      var_i2 = var_l3;
      var_i3 = 16u;
      var_i2 += var_i3;
      var_i3 = 0u;
      w2c_ThePixelsAreAlive_f40742(instance, var_i0, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B5;
    }
    var_i0 = var_l5;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l4;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f40649(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
    var_i1 = var_p2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p2 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 276u);
    var_i2 = var_p2;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 272u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
    var_i0 = var_p0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_j0;
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l8 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l7;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l7;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p2;
    var_i1 = var_l3;
    var_i2 = 8u;
    var_i1 += var_i2;
    var_i2 = var_l3;
    var_i3 = 1u;
    var_i4 = 0u;
    w2c_ThePixelsAreAlive_f40743(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B5:;
    var_i0 = var_l6;
    var_p2 = var_i0;
  }
  var_i0 = var_l3;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f46648(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = 4604310u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604310u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    goto var_Bfunc;
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46649(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = 4604311u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604311u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    if (var_i0) {
      var_i0 = 24u;
      var_i1 = 0u;
      w2c_ThePixelsAreAlive_f47366(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    goto var_Bfunc;
  }
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = 24u;
    var_i1 = 0u;
    w2c_ThePixelsAreAlive_f47366(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_i2 = var_p2;
  var_i3 = 1u;
  var_i2 <<= (var_i3 & 31);
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i1 -= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46650(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = 4604312u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604312u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = var_p3;
    var_i0 |= var_i1;
    if (var_i0) {
      var_i0 = 24u;
      var_i1 = 0u;
      w2c_ThePixelsAreAlive_f47366(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    goto var_Bfunc;
  }
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p4 = var_i1;
  var_i0 = var_i0 <= var_i1;
  var_i1 = var_p4;
  var_i2 = var_p2;
  var_i1 -= var_i2;
  var_i2 = var_p3;
  var_i1 = var_i1 >= var_i2;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 24u;
    var_i1 = 0u;
    w2c_ThePixelsAreAlive_f47366(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 1u;
  var_i2 <<= (var_i3 & 31);
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46651(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l3 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  w2c_ThePixelsAreAlive_f46652(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  w2c_ThePixelsAreAlive_f46653(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46652(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1, var_j2, var_j3;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4604313u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794668u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820496u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604313u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_L4: 
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l3 = var_i0;
      var_i0 = 3794668u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l5;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 65535u;
      var_i0 &= var_i1;
      var_i1 = 0u;
      var_i0 = w2c_ThePixelsAreAlive_f42154(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B2;}
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p2 = var_i0;
      var_i1 = var_l4;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L4;}
    var_i0 = var_l4;
    var_p2 = var_i0;
  }
  var_i0 = 3820496u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  goto var_B1;
  var_B2:;
  var_i0 = 3820496u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = var_p2;
  var_i1 = var_l4;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = 0u;
  w2c_ThePixelsAreAlive_f47364(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l3 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l3;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_l5;
  var_i2 = var_p2;
  var_i3 = 1u;
  var_i2 <<= (var_i3 & 31);
  var_i1 += var_i2;
  var_j1 = (u64)(var_i1);
  var_i2 = var_l4;
  var_i3 = var_p2;
  var_i2 -= var_i3;
  var_j2 = (u64)(var_i2);
  var_j3 = 32ull;
  var_j2 <<= (var_j3 & 63);
  var_j1 |= var_j2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46653(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1, var_j2, var_j3;
  var_i0 = 4604314u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794668u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820500u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604314u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l4 = var_i0;
  var_p1 = var_i0;
  var_L2: 
    var_i0 = var_p1;
    var_p2 = var_i0;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_p1 = var_i0;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {
      var_i0 = var_p1;
      var_i1 = var_l4;
      var_i0 = var_i0 >= var_i1;
      if (var_i0) {goto var_B1;}
      var_i0 = var_l3;
      var_i1 = var_p1;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = 3794668u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l6;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l5;
      var_i1 = 0u;
      var_i0 = w2c_ThePixelsAreAlive_f42154(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      if (var_i0) {goto var_L2;}
    }
  var_i0 = 3820500u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p2;
  var_i1 = var_l4;
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = 0u;
    w2c_ThePixelsAreAlive_f47364(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p1 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = (u64)(var_i1);
  var_i2 = var_p2;
  var_j2 = (u64)(var_i2);
  var_j3 = 32ull;
  var_j2 <<= (var_j3 & 63);
  var_j1 |= var_j2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  goto var_Bfunc;
  var_B1:;
  w2c_ThePixelsAreAlive_f1054(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46654(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4604315u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3845724u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604315u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3845724u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2148734224u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46655(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2148734224u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46656(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4604316u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3845756u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604316u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3845756u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f47398(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2148734227u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46657(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f47398(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2148734227u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46658(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f47401(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46659(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u64 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l4 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p3;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47403(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f46660(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = 4604317u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3799508u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3842584u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3851636u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3844108u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604317u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u);
  var_p1 = var_i0;
  if (var_i0) {
    var_i0 = 3851636u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p1;
    var_i2 = 3844108u;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i3 = var_p0;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 76u);
    var_i4 = var_p0;
    var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 80u);
    var_i4 = !(var_i4);
    if (var_i4) {
      var_i4 = 3799508u;
      var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
      var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 92u);
      var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
      goto var_B2;
    }
    var_i4 = 4604771u;
    var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
    var_i4 = !(var_i4);
    if (var_i4) {
      var_i4 = 3799508u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i4);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i4 = 4604771u;
      var_i5 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4), var_i5);
    }
    var_i4 = 3842584u;
    var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
    var_i5 = 3799508u;
    var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5));
    var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5) + 92u);
    var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5));
    var_i6 = 0u;
    var_i4 = w2c_ThePixelsAreAlive_f46082(instance, var_i4, var_i5, var_i6);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B2:;
    var_i5 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f46250(instance, var_i1, var_i2, var_i3, var_i4, var_i5);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f45970(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f47405(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f46661(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4604318u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3845776u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604318u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3845776u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2148734228u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46662(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2148734228u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46663(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4604319u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3855272u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604319u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3855272u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2147500033u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46664(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2147500033u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46665(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4604320u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3854092u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604320u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3854092u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2148734229u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46666(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4604321u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3852376u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604321u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3852376u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2147500035u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46667(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2147500035u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f46668(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4604322u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3787052u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800336u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604322u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p1 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 508u);
    var_i2 = var_p1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 504u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B2;}
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p1 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 516u);
    var_i2 = var_p1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 512u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B2;}
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p1 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 572u);
    var_i2 = var_p1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 568u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i0 = 3787052u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = 3800336u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l4;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l3;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46982(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p1;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B2;}
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l2 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 588u);
    var_i2 = var_l2;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 584u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l2 = var_i0;
    var_B2:;
    var_i0 = var_l2;
    goto var_Bfunc;
  }
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3865188u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3831876u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46669(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  u64 var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 208u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_p3 = var_i0;
  var_i0 = var_l4;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604323u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820744u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604323u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 204u, var_i1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_j1);
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p3;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 204u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i0 = w2c_ThePixelsAreAlive_f46406(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p3;
  var_i1 = 80u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 118u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 80u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  w2c_ThePixelsAreAlive_f46670(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_i1 = var_p0;
  var_j1 = (u64)(var_i1);
  var_j2 = 137438953472ull;
  var_j1 |= var_j2;
  var_l6 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p3;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = var_p3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44656(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 204u);
    var_p0 = var_i0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l4;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p3;
    var_i1 = 4294967232u;
    var_i0 -= var_i1;
    var_i1 = var_p3;
    var_i2 = 80u;
    var_i1 += var_i2;
    var_i2 = var_p1;
    var_i3 = var_p0;
    var_i4 = var_p2;
    var_i5 = 1u;
    var_i6 = var_p3;
    w2c_ThePixelsAreAlive_f46409(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B2;
  }
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p3;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = var_p3;
  var_i2 = 80u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p2;
  var_i4 = var_p3;
  w2c_ThePixelsAreAlive_f46410(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B2:;
  var_i0 = var_p3;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44657(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p3;
  var_i1 = 208u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f46670(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604325u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795368u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604325u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l5;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p1;
  var_i1 = 29u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_i0 = 3795368u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f8854(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l4;
  var_i1 = 58u;
  var_i0 += var_i1;
  var_l7 = var_i0;
  var_l3 = var_i0;
  var_L2: 
    var_i0 = 3795368u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p0;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = var_l5;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
    var_i0 |= var_i1;
    if (var_i0) {
      var_i0 = 3795368u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p0 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_p0;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l5;
      var_i1 = 0u;
      var_i0 = w2c_ThePixelsAreAlive_f48240(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p2 = var_i0;
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p0 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_p0;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = 8u;
      var_l6 = var_i0;
      var_L7: 
        var_i0 = var_l3;
        var_i1 = 2u;
        var_i0 -= var_i1;
        var_l3 = var_i0;
        var_i1 = var_p2;
        var_p0 = var_i1;
        var_i2 = var_p0;
        var_i3 = 10u;
        var_i2 = DIV_U(var_i2, var_i3);
        var_p2 = var_i2;
        var_i3 = 4294967286u;
        var_i2 *= var_i3;
        var_i1 += var_i2;
        var_i2 = 48u;
        var_i1 += var_i2;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l6;
        var_i1 = 1u;
        var_i0 -= var_i1;
        var_l6 = var_i0;
        var_i1 = 0u;
        var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
        if (var_i0) {goto var_L7;}
        var_i0 = var_p0;
        var_i1 = 9u;
        var_i0 = var_i0 > var_i1;
        if (var_i0) {goto var_L7;}
      goto var_L2;
    }
  var_i0 = 3795368u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p2 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  if (var_i0) {
    var_i0 = 4294967295u;
    var_l6 = var_i0;
    var_L11: 
      var_i0 = var_l3;
      var_i1 = 2u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = var_p2;
      var_p0 = var_i1;
      var_i2 = var_p0;
      var_i3 = 10u;
      var_i2 = DIV_U(var_i2, var_i3);
      var_p2 = var_i2;
      var_i3 = 4294967286u;
      var_i2 *= var_i3;
      var_i1 += var_i2;
      var_i2 = 48u;
      var_i1 += var_i2;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l6;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l6 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L11;}
      var_i0 = var_p0;
      var_i1 = 9u;
      var_i0 = var_i0 > var_i1;
      if (var_i0) {goto var_L11;}
  }
  var_i0 = var_p1;
  var_i1 = var_l7;
  var_i2 = var_l3;
  var_i1 -= var_i2;
  var_p2 = var_i1;
  var_i2 = 2u;
  var_i1 = I32_DIV_S(var_i1, var_i2);
  var_p0 = var_i1;
  var_i2 = var_l5;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 2u);
  var_i1 -= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p2;
  var_i1 = 2u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {goto var_B12;}
  var_i0 = var_p0;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 3u;
  var_i0 &= var_i1;
  var_l6 = var_i0;
  if (var_i0) {
    var_i0 = 0u;
    var_p2 = var_i0;
    var_L14: 
      var_i0 = var_l4;
      var_i1 = var_l3;
      var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l3;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_l3 = var_i0;
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i0 = var_p0;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p0 = var_i0;
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p2 = var_i0;
      var_i1 = var_l6;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L14;}
  }
  var_i0 = var_p1;
  var_i1 = 3u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B12;}
  var_L15: 
    var_i0 = var_l4;
    var_i1 = var_l3;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l4;
    var_i1 = var_l3;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 2u);
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u, var_i1);
    var_i0 = var_l4;
    var_i1 = var_l3;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l4;
    var_i1 = var_l3;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 6u);
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 6u, var_i1);
    var_i0 = var_l3;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i0 = var_l4;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i0 = var_p0;
    var_i1 = 4u;
    var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
    var_p2 = var_i0;
    var_i0 = var_p0;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_p0 = var_i0;
    var_i0 = var_p2;
    if (var_i0) {goto var_L15;}
  var_B12:;
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46671(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8;
  var_i0 = 4604360u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604360u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_l7 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l7;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p2;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p2 = var_i0;
    }
    var_i0 = var_p4;
    var_i1 = 96u;
    var_i0 += var_i1;
    var_l7 = var_i0;
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    goto var_B2;
  }
  var_i0 = var_l7;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
  }
  var_i0 = var_p4;
  var_i1 = 100u;
  var_i0 += var_i1;
  var_l7 = var_i0;
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = 4u;
  var_i0 += var_i1;
  var_B2:;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l7;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = 0u;
    var_p2 = var_i0;
    var_L7: 
      var_i0 = var_l7;
      var_i1 = var_p2;
      var_i2 = 0u;
      var_i0 = w2c_ThePixelsAreAlive_f46137(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l6 = var_i0;
      var_i1 = 35u;
      var_i0 -= var_i1;
      switch (var_i0) {
        case 0: goto var_B12;
        case 1: goto var_B10;
        case 2: goto var_B9;
        case 3: goto var_B9;
        case 4: goto var_B9;
        case 5: goto var_B9;
        case 6: goto var_B9;
        case 7: goto var_B9;
        case 8: goto var_B9;
        case 9: goto var_B9;
        case 10: goto var_B11;
        default: goto var_B9;
      }
      var_B12:;
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
      var_l6 = var_i0;
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
      var_p5 = var_i0;
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l8 = var_i0;
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l9 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l9;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_p0;
      var_i1 = var_p1;
      var_i2 = var_p2;
      var_i3 = var_p3;
      var_i4 = var_p2;
      var_i5 = var_l8;
      var_i6 = var_p5;
      var_i7 = var_l6;
      var_i8 = var_p2;
      w2c_ThePixelsAreAlive_f46672(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, var_i8);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B8;
      var_B11:;
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
      var_l6 = var_i0;
      var_i0 = 4604428u;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 3820772u;
        w2c_ThePixelsAreAlive_f1036(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4604428u;
        var_i1 = 1u;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      }
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_i1 = 1u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B15;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_p5 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_B15;}
      var_i0 = var_p5;
      var_i1 = var_l8;
      var_i0 = var_i0 >= var_i1;
      if (var_i0) {goto var_B1;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p5;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = var_l6;
      var_i2 = 0u;
      var_i3 = 0u;
      var_i1 = w2c_ThePixelsAreAlive_f46137(instance, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i1 = var_p5;
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      goto var_B8;
      var_B15:;
      var_i0 = var_p0;
      var_i1 = var_l6;
      var_i2 = 0u;
      w2c_ThePixelsAreAlive_f44664(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B8;
      var_B10:;
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u);
      var_l6 = var_i0;
      var_i0 = 4604428u;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 3820772u;
        w2c_ThePixelsAreAlive_f1036(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4604428u;
        var_i1 = 1u;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      }
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_i1 = 1u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B17;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_p5 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_B17;}
      var_i0 = var_p5;
      var_i1 = var_l8;
      var_i0 = var_i0 >= var_i1;
      if (var_i0) {goto var_B1;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p5;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = var_l6;
      var_i2 = 0u;
      var_i3 = 0u;
      var_i1 = w2c_ThePixelsAreAlive_f46137(instance, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i1 = var_p5;
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      goto var_B8;
      var_B17:;
      var_i0 = var_p0;
      var_i1 = var_l6;
      var_i2 = 0u;
      w2c_ThePixelsAreAlive_f44664(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B8;
      var_B9:;
      var_i0 = 4604429u;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 3820772u;
        w2c_ThePixelsAreAlive_f1036(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4604429u;
        var_i1 = 1u;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      }
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_p5 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      if (var_i0) {
        var_i0 = var_p5;
        var_i1 = var_l8;
        var_i0 = var_i0 >= var_i1;
        if (var_i0) {goto var_B1;}
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
        var_i1 = var_p5;
        var_i2 = 1u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_l6;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p0;
        var_i1 = var_p5;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        goto var_B8;
      }
      var_i0 = var_p0;
      var_i1 = var_l6;
      var_i2 = 0u;
      w2c_ThePixelsAreAlive_f44661(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B8:;
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p2 = var_i0;
      var_i1 = var_l7;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      if (var_i0) {goto var_L7;}
  }
  goto var_Bfunc;
  var_B1:;
  w2c_ThePixelsAreAlive_f1054(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46672(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7, 
    u32 var_p8) {
  u32 var_l9 = 0, var_l10 = 0, var_l11 = 0, var_l12 = 0, var_l13 = 0, var_l14 = 0, var_l15 = 0;
  u64 var_l16 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1, var_j2, var_j3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l14 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604361u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797504u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3830912u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604361u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_l10 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p5;
    if (var_i0) {goto var_B4;}
    var_i0 = 4604429u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p7 = var_i0;
    var_L6: 
      var_i0 = var_l10;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p1 = var_i0;
      var_i0 = var_p7;
      var_i1 = 255u;
      var_i0 &= var_i1;
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 3820772u;
        w2c_ThePixelsAreAlive_f1036(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4604429u;
        var_i1 = 1u;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 1u;
        var_p7 = var_i0;
      }
      var_i0 = var_p1;
      var_i1 = 48u;
      var_i2 = var_p1;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_p2 = var_i0;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_p8 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l9 = var_i1;
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      if (var_i0) {
        var_i0 = var_p8;
        var_i1 = var_l9;
        var_i0 = var_i0 >= var_i1;
        if (var_i0) {goto var_B1;}
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
        var_i1 = var_p8;
        var_i2 = 1u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p2;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p0;
        var_i1 = var_p8;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        goto var_B8;
      }
      var_i0 = var_p0;
      var_i1 = var_p2;
      var_i2 = 0u;
      w2c_ThePixelsAreAlive_f44661(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4604429u;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p7 = var_i0;
      var_B8:;
      var_i0 = var_l10;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_i1 = var_l10;
      var_i2 = var_p1;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_l10 = var_i0;
      var_i0 = var_p4;
      var_i1 = 1u;
      var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
      var_p1 = var_i0;
      var_i0 = var_p4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p4 = var_i0;
      var_i0 = var_p1;
      if (var_i0) {goto var_L6;}
    var_i0 = 0u;
    var_p4 = var_i0;
    goto var_B3;
  }
  var_i0 = 4604429u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604429u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p8 = var_i1;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = var_p8;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {goto var_B1;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = var_p1;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = 48u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i2 = 1u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    goto var_B3;
  }
  var_i0 = var_p0;
  var_i1 = 48u;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44661(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B3;
  var_B4:;
  var_i0 = var_p4;
  var_p2 = var_i0;
  var_i0 = var_p5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p1 = var_i0;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_l11 = var_i0;
    var_i0 = 0u;
    var_p8 = var_i0;
    var_i0 = var_p5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l12 = var_i0;
    var_l9 = var_i0;
    var_i0 = var_l12;
    var_p1 = var_i0;
    var_L13: 
      var_i0 = var_p1;
      var_i1 = var_p4;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_B14;}
      var_i0 = var_l9;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B14;}
      var_i0 = var_p5;
      var_i1 = var_p8;
      var_i2 = var_p8;
      var_i3 = var_l11;
      var_i2 = (u32)((s32)var_i2 < (s32)var_i3);
      var_i1 += var_i2;
      var_p8 = var_i1;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l9 = var_i0;
      var_i1 = var_p1;
      var_i0 += var_i1;
      var_p1 = var_i0;
      var_i1 = var_p7;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_i2 = var_p2;
      var_i1 += var_i2;
      var_p2 = var_i1;
      var_i0 |= var_i1;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L13;}
      goto var_B2;
      var_B14:;
    var_i0 = var_l12;
    var_i1 = 0u;
    var_i2 = var_p1;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l12 = var_i0;
  }
  var_i0 = var_l10;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46331(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l9 = var_i0;
  var_i0 = 4604430u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820760u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604430u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p8 = var_i1;
  var_i2 = var_p2;
  var_i1 -= var_i2;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p2;
    var_i2 = 0u;
    w2c_ThePixelsAreAlive_f44662(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_p8 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3820760u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l11 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_p8;
  var_i0 = var_i0 <= var_i1;
  var_i1 = var_p8;
  var_i2 = var_p1;
  var_i1 -= var_i2;
  var_i2 = var_p2;
  var_i1 = var_i1 >= var_i2;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    w2c_ThePixelsAreAlive_f47364(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p4;
  var_i1 = var_l9;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  var_p8 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l13 = var_i0;
  var_i0 = var_l11;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l11 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l11;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p4;
  var_i1 = var_l9;
  var_i2 = var_p8;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l15 = var_i0;
  var_i0 = var_l14;
  var_i1 = var_l13;
  var_i2 = var_p1;
  var_i3 = 1u;
  var_i2 <<= (var_i3 & 31);
  var_i1 += var_i2;
  var_j1 = (u64)(var_i1);
  var_i2 = var_p2;
  var_j2 = (u64)(var_i2);
  var_j3 = 32ull;
  var_j2 <<= (var_j3 & 63);
  var_j1 |= var_j2;
  var_l16 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 3830912u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = var_l14;
  var_j1 = var_l16;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l14;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_l9 = var_i0;
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = var_p1;
    var_i0 += var_i1;
    var_i1 = 2u;
    var_i0 -= var_i1;
    var_p1 = var_i0;
    var_i0 = 0u;
    var_l13 = var_i0;
    var_i0 = 0u;
    var_l11 = var_i0;
    var_L20: 
      var_i0 = var_p1;
      var_i1 = 2u;
      var_i0 -= var_i1;
      var_p8 = var_i0;
      var_i0 = var_p1;
      var_i1 = var_l9;
      var_i2 = var_l15;
      var_i1 = (u32)((s32)var_i1 < (s32)var_i2);
      if (var_i1) {
        var_i1 = var_l9;
        var_i2 = 1u;
        var_i1 <<= (var_i2 & 31);
        var_i2 = var_l10;
        var_i1 += var_i2;
        var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      } else {
        var_i1 = 48u;
      }
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l12;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
      if (var_i0) {goto var_B22;}
      var_i0 = var_l11;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l11 = var_i0;
      var_i0 = var_l9;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B22;}
      var_i0 = var_l11;
      var_i1 = var_l12;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B22;}
      var_i0 = var_p7;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p1 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {
        var_L24: 
          var_i0 = var_p8;
          var_i1 = var_p7;
          var_i2 = var_p1;
          var_i3 = 0u;
          var_i1 = w2c_ThePixelsAreAlive_f46137(instance, var_i1, var_i2, var_i3);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
          i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
          var_i0 = var_p8;
          var_i1 = 2u;
          var_i0 -= var_i1;
          var_p8 = var_i0;
          var_i0 = var_p1;
          var_i1 = 0u;
          var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
          var_p2 = var_i0;
          var_i0 = var_p1;
          var_i1 = 1u;
          var_i0 -= var_i1;
          var_p1 = var_i0;
          var_i0 = var_p2;
          if (var_i0) {goto var_L24;}
      }
      var_i0 = 0u;
      var_l11 = var_i0;
      var_i0 = var_l13;
      var_i1 = var_p5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i2 = 1u;
      var_i1 -= var_i2;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_B22;}
      var_i0 = var_p5;
      var_i1 = var_l13;
      var_i2 = 1u;
      var_i1 += var_i2;
      var_l13 = var_i1;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l12 = var_i0;
      var_B22:;
      var_i0 = var_p8;
      var_p1 = var_i0;
      var_i0 = var_l9;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l9 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L20;}
  }
  var_i0 = var_l15;
  var_i1 = 1u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = var_l10;
  var_i0 += var_i1;
  var_l10 = var_i0;
  var_B3:;
  var_i0 = var_p3;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B25;}
  var_i0 = 4604428u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604428u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p6;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B28;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p8 = var_i1;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {goto var_B28;}
  var_i0 = var_p1;
  var_i1 = var_p8;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = var_p6;
  var_i2 = 0u;
  var_i3 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46137(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  goto var_B27;
  var_B28:;
  var_i0 = var_p0;
  var_i1 = var_p6;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44664(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B27:;
  var_i0 = var_p4;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = 3797504u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p1;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p0;
    var_i1 = 48u;
    var_i2 = var_p3;
    var_i3 = 0u;
    var_i4 = var_p4;
    var_i3 -= var_i4;
    var_p1 = var_i3;
    var_i4 = var_p1;
    var_i5 = var_p3;
    var_i4 = (u32)((s32)var_i4 > (s32)var_i5);
    var_i2 = var_i4 ? var_i2 : var_i3;
    var_p1 = var_i2;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f44665(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p3;
    var_i1 = var_p1;
    var_i0 -= var_i1;
    var_p3 = var_i0;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
    if (var_i0) {goto var_B25;}
  }
  var_i0 = 4604429u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p7 = var_i0;
  var_L31: 
    var_i0 = var_l10;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = var_p7;
    var_i1 = 255u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3820772u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4604429u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 1u;
      var_p7 = var_i0;
    }
    var_i0 = var_p1;
    var_i1 = 48u;
    var_i2 = var_p1;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_p2 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_p8 = var_i0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_p4 = var_i1;
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    if (var_i0) {
      var_i0 = var_p4;
      var_i1 = var_p8;
      var_i0 = var_i0 <= var_i1;
      if (var_i0) {goto var_B1;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p8;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = var_p2;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i1 = var_p8;
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      goto var_B33;
    }
    var_i0 = var_p0;
    var_i1 = var_p2;
    var_i2 = 0u;
    w2c_ThePixelsAreAlive_f44661(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604429u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p7 = var_i0;
    var_B33:;
    var_i0 = var_l10;
    var_i1 = 2u;
    var_i0 += var_i1;
    var_i1 = var_l10;
    var_i2 = var_p1;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l10 = var_i0;
    var_i0 = var_p3;
    var_i1 = 1u;
    var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
    var_p1 = var_i0;
    var_i0 = var_p3;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_p3 = var_i0;
    var_i0 = var_p1;
    if (var_i0) {goto var_L31;}
  var_B25:;
  var_i0 = var_l14;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B2:;
  var_i0 = 3794092u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f42106(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3831880u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  w2c_ThePixelsAreAlive_f1054(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46673(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8;
  var_i0 = 4604362u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3843032u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604362u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  if (var_i0) {
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    if (var_i0) {
      var_i0 = var_p2;
    } else {
      var_i0 = var_p2;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    }
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_i1 = var_p4;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 104u);
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = 16u;
    var_i0 += var_i1;
  } else {
    var_i0 = 3843032u;
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = 0u;
    var_p2 = var_i0;
    var_L5: 
      var_i0 = var_l8;
      var_i1 = var_p2;
      var_i2 = 0u;
      var_i0 = w2c_ThePixelsAreAlive_f46137(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l6 = var_i0;
      var_i1 = 35u;
      var_i0 -= var_i1;
      switch (var_i0) {
        case 0: goto var_B9;
        case 1: goto var_B7;
        case 2: goto var_B7;
        case 3: goto var_B7;
        case 4: goto var_B7;
        case 5: goto var_B7;
        case 6: goto var_B7;
        case 7: goto var_B7;
        case 8: goto var_B7;
        case 9: goto var_B7;
        case 10: goto var_B8;
        default: goto var_B7;
      }
      var_B9:;
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
      var_l6 = var_i0;
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
      var_p5 = var_i0;
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_l7 = var_i0;
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l9 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l9;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_p0;
      var_i1 = var_p1;
      var_i2 = var_p2;
      var_i3 = var_p3;
      var_i4 = var_p2;
      var_i5 = var_l7;
      var_i6 = var_p5;
      var_i7 = var_l6;
      var_i8 = var_p2;
      w2c_ThePixelsAreAlive_f46672(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, var_i8);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B6;
      var_B8:;
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
      var_l6 = var_i0;
      var_i0 = 4604428u;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 3820772u;
        w2c_ThePixelsAreAlive_f1036(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4604428u;
        var_i1 = 1u;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      }
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_i1 = 1u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B12;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_p5 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l7 = var_i1;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_B12;}
      var_i0 = var_p5;
      var_i1 = var_l7;
      var_i0 = var_i0 >= var_i1;
      if (var_i0) {goto var_B1;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p5;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = var_l6;
      var_i2 = 0u;
      var_i3 = 0u;
      var_i1 = w2c_ThePixelsAreAlive_f46137(instance, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i1 = var_p5;
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      goto var_B6;
      var_B12:;
      var_i0 = var_p0;
      var_i1 = var_l6;
      var_i2 = 0u;
      w2c_ThePixelsAreAlive_f44664(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B6;
      var_B7:;
      var_i0 = 4604429u;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 3820772u;
        w2c_ThePixelsAreAlive_f1036(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4604429u;
        var_i1 = 1u;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      }
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_p5 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l7 = var_i1;
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      if (var_i0) {
        var_i0 = var_p5;
        var_i1 = var_l7;
        var_i0 = var_i0 >= var_i1;
        if (var_i0) {goto var_B1;}
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
        var_i1 = var_p5;
        var_i2 = 1u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_l6;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p0;
        var_i1 = var_p5;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        goto var_B6;
      }
      var_i0 = var_p0;
      var_i1 = var_l6;
      var_i2 = 0u;
      w2c_ThePixelsAreAlive_f44661(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B6:;
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p2 = var_i0;
      var_i1 = var_l8;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      if (var_i0) {goto var_L5;}
  }
  goto var_Bfunc;
  var_B1:;
  w2c_ThePixelsAreAlive_f1054(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46674(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6) {
  u32 var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = 4604363u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604363u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p2 = var_i0;
  var_i0 = 4604429u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604429u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p2;
  var_i1 = 48u;
  var_i2 = var_p2;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l7 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p6 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_l8 = var_i1;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p6;
    var_i1 = var_l8;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {goto var_B2;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = var_p6;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = var_l7;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = var_p6;
    var_i2 = 1u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    goto var_B3;
  }
  var_i0 = var_p0;
  var_i1 = var_l7;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44661(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B3:;
  var_i0 = var_p1;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_l10 = var_i0;
  var_i0 = var_p3;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B5;}
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_p6 = var_i0;
  var_i0 = 4604428u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604428u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p6;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l7 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_l8 = var_i1;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {goto var_B8;}
  var_i0 = var_l7;
  var_i1 = var_l8;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l7;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = var_p6;
  var_i2 = 0u;
  var_i3 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46137(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = var_l7;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  goto var_B7;
  var_B8:;
  var_i0 = var_p0;
  var_i1 = var_p6;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44664(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B7:;
  var_i0 = var_p3;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = 14u;
  var_i0 += var_i1;
  var_i1 = var_l10;
  var_i2 = var_p2;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p2 = var_i0;
  var_i0 = 4604429u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_i0;
  var_L9: 
    var_i0 = var_p2;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p3 = var_i0;
    var_i0 = var_l9;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3820772u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4604429u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 1u;
      var_l9 = var_i0;
    }
    var_i0 = var_p3;
    var_i1 = 48u;
    var_i2 = var_p3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l8 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_p6 = var_i0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_l11 = var_i1;
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    if (var_i0) {
      var_i0 = var_p6;
      var_i1 = var_l11;
      var_i0 = var_i0 >= var_i1;
      if (var_i0) {goto var_B2;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p6;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = var_l8;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i1 = var_p6;
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      goto var_B11;
    }
    var_i0 = var_p0;
    var_i1 = var_l8;
    var_i2 = 0u;
    w2c_ThePixelsAreAlive_f44661(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604429u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l9 = var_i0;
    var_B11:;
    var_i0 = var_p2;
    var_i1 = 2u;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_p3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_p2 = var_i0;
    var_i0 = var_l7;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_l7 = var_i0;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
    if (var_i0) {goto var_L9;}
  var_B5:;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = var_l10;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_p2 = var_i0;
  }
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = var_p2;
  var_i3 = var_p5;
  var_i4 = 3u;
  var_i5 = 1u;
  var_i6 = var_p0;
  w2c_ThePixelsAreAlive_f46678(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_Bfunc;
  var_B2:;
  w2c_ThePixelsAreAlive_f1054(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46675(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7) {
  u32 var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = 4604365u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604365u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p2 = var_i0;
  var_i0 = var_p6;
  if (var_i0) {goto var_B5;}
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  var_p6 = var_i0;
  var_i1 = var_p2;
  var_i2 = 4294967293u;
  var_i1 = (u32)((s32)var_i1 < (s32)var_i2);
  var_i0 |= var_i1;
  var_l10 = var_i0;
  var_i0 = var_p6;
  var_i0 = !(var_i0);
  var_i1 = var_p2;
  var_i2 = 4294967292u;
  var_i1 = (u32)((s32)var_i1 > (s32)var_i2);
  var_i0 &= var_i1;
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_p6 = var_i0;
  var_i0 = 1u;
  var_p2 = var_i0;
  goto var_B4;
  var_B5:;
  var_i0 = var_p1;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_p6 = var_i0;
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B3;}
  var_B4:;
  var_i0 = 4604429u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_i0;
  var_L6: 
    var_i0 = var_p6;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p3 = var_i0;
    var_i0 = var_l9;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3820772u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4604429u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 1u;
      var_l9 = var_i0;
    }
    var_i0 = var_p3;
    var_i1 = 48u;
    var_i2 = var_p3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l8 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_p7 = var_i0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_l11 = var_i1;
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    if (var_i0) {
      var_i0 = var_p7;
      var_i1 = var_l11;
      var_i0 = var_i0 >= var_i1;
      if (var_i0) {goto var_B1;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p7;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = var_l8;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i1 = var_p7;
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      goto var_B8;
    }
    var_i0 = var_p0;
    var_i1 = var_l8;
    var_i2 = 0u;
    w2c_ThePixelsAreAlive_f44661(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604429u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l9 = var_i0;
    var_B8:;
    var_i0 = var_p6;
    var_i1 = 2u;
    var_i0 += var_i1;
    var_i1 = var_p6;
    var_i2 = var_p3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_p6 = var_i0;
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
    var_p3 = var_i0;
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_p2 = var_i0;
    var_i0 = var_p3;
    if (var_i0) {goto var_L6;}
  var_i0 = 0u;
  var_p2 = var_i0;
  goto var_B2;
  var_B3:;
  var_i0 = 4604429u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604429u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p3 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p7 = var_i1;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p3;
    var_i1 = var_p7;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {goto var_B1;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = var_p3;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = 48u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = var_p3;
    var_i2 = 1u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    goto var_B2;
  }
  var_i0 = var_p0;
  var_i1 = 48u;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44661(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B2:;
  var_i0 = var_p6;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  var_i1 = var_p2;
  var_i2 = 0u;
  var_i1 = (u32)((s32)var_i1 >= (s32)var_i2);
  var_i0 &= var_i1;
  if (var_i0) {goto var_B12;}
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_p3 = var_i0;
  var_i0 = 4604428u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604428u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B15;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p7 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_l8 = var_i1;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {goto var_B15;}
  var_i0 = var_p7;
  var_i1 = var_l8;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p7;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 0u;
  var_i3 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46137(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = var_p7;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  goto var_B14;
  var_B15:;
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44664(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B14:;
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = 4604429u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_i0;
    var_L17: 
      var_i0 = var_l8;
      var_i1 = 255u;
      var_i0 &= var_i1;
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 3820772u;
        w2c_ThePixelsAreAlive_f1036(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4604429u;
        var_i1 = 1u;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 1u;
        var_l8 = var_i0;
      }
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_p3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_p7 = var_i1;
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      if (var_i0) {
        var_i0 = var_p3;
        var_i1 = var_p7;
        var_i0 = var_i0 >= var_i1;
        if (var_i0) {goto var_B1;}
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
        var_i1 = var_p3;
        var_i2 = 1u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = 48u;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p0;
        var_i1 = var_p3;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        goto var_B19;
      }
      var_i0 = var_p0;
      var_i1 = 48u;
      var_i2 = 0u;
      w2c_ThePixelsAreAlive_f44661(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4604429u;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l8 = var_i0;
      var_B19:;
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p3 = var_i0;
      var_i1 = var_p2;
      var_i0 = var_i0 >= var_i1;
      var_p7 = var_i0;
      var_i0 = var_p3;
      var_p2 = var_i0;
      var_i0 = var_p7;
      if (var_i0) {goto var_L17;}
  }
  var_i0 = var_p6;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B12;}
  var_i0 = 4604429u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p7 = var_i0;
  var_L21: 
    var_i0 = var_p7;
    var_i1 = 255u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3820772u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4604429u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 1u;
      var_p7 = var_i0;
    }
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_p2 = var_i0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_l8 = var_i1;
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    if (var_i0) {
      var_i0 = var_p2;
      var_i1 = var_l8;
      var_i0 = var_i0 >= var_i1;
      if (var_i0) {goto var_B1;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p2;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = var_p3;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i1 = var_p2;
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      goto var_B23;
    }
    var_i0 = var_p0;
    var_i1 = var_p3;
    var_i2 = 65535u;
    var_i1 &= var_i2;
    var_i2 = 0u;
    w2c_ThePixelsAreAlive_f44661(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604429u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p7 = var_i0;
    var_B23:;
    var_i0 = var_p6;
    var_i1 = 2u;
    var_i0 += var_i1;
    var_p6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p3 = var_i0;
    if (var_i0) {goto var_L21;}
  var_B12:;
  var_i0 = var_l10;
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_p6 = var_i0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p2;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p0;
    var_i1 = var_p4;
    var_i2 = var_p6;
    var_i3 = 1u;
    var_i2 -= var_i3;
    var_i3 = var_p5;
    var_i4 = 2u;
    var_i5 = 1u;
    var_i6 = var_p0;
    w2c_ThePixelsAreAlive_f46678(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  goto var_Bfunc;
  var_B1:;
  w2c_ThePixelsAreAlive_f1054(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f46676(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8;
  var_i0 = 4604366u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604366u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_l7 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l7;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p2;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p2 = var_i0;
    }
    var_i0 = var_p4;
    var_i1 = 108u;
    var_i0 += var_i1;
    var_l7 = var_i0;
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i1 = 8u;
    var_i0 += var_i1;
    goto var_B2;
  }
  var_i0 = var_l7;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
  }
  var_i0 = var_p4;
  var_i1 = 112u;
  var_i0 += var_i1;
  var_l7 = var_i0;
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = 12u;
  var_i0 += var_i1;
  var_B2:;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l7;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = 0u;
    var_p2 = var_i0;
    var_L7: 
      var_i0 = var_l7;
      var_i1 = var_p2;
      var_i2 = 0u;
      var_i0 = w2c_ThePixelsAreAlive_f46137(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l6 = var_i0;
      var_i1 = 35u;
      var_i0 -= var_i1;
      switch (var_i0) {
        case 0: goto var_B12;
        case 1: goto var_B9;
        case 2: goto var_B10;
        case 3: goto var_B9;
        case 4: goto var_B9;
        case 5: goto var_B9;
        case 6: goto var_B9;
        case 7: goto var_B9;
        case 8: goto var_B9;
        case 9: goto var_B9;
        case 10: goto var_B11;
        default: goto var_B9;
      }
      var_B12:;
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u);
      var_l6 = var_i0;
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u);
      var_p5 = var_i0;
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l8 = var_i0;
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l9 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l9;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_p0;
      var_i1 = var_p1;
      var_i2 = var_p2;
      var_i3 = var_p3;
      var_i4 = var_p2;
      var_i5 = var_l8;
      var_i6 = var_p5;
      var_i7 = var_l6;
      var_i8 = var_p2;
      w2c_ThePixelsAreAlive_f46672(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, var_i8);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B8;
      var_B11:;
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
      var_l6 = var_i0;
      var_i0 = 4604428u;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 3820772u;
        w2c_ThePixelsAreAlive_f1036(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4604428u;
        var_i1 = 1u;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      }
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_i1 = 1u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B15;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_p5 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_B15;}
      var_i0 = var_p5;
      var_i1 = var_l8;
      var_i0 = var_i0 >= var_i1;
      if (var_i0) {goto var_B1;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p5;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = var_l6;
      var_i2 = 0u;
      var_i3 = 0u;
      var_i1 = w2c_ThePixelsAreAlive_f46137(instance, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i1 = var_p5;
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      goto var_B8;
      var_B15:;
      var_i0 = var_p0;
      var_i1 = var_l6;
      var_i2 = 0u;
      w2c_ThePixelsAreAlive_f44664(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B8;
      var_B10:;
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u);
      var_l6 = var_i0;
      var_i0 = 4604428u;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 3820772u;
        w2c_ThePixelsAreAlive_f1036(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4604428u;
        var_i1 = 1u;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      }
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_i1 = 1u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B17;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_p5 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_B17;}
      var_i0 = var_p5;
      var_i1 = var_l8;
      var_i0 = var_i0 >= var_i1;
      if (var_i0) {goto var_B1;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p5;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = var_l6;
      var_i2 = 0u;
      var_i3 = 0u;
      var_i1 = w2c_ThePixelsAreAlive_f46137(instance, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i1 = var_p5;
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      goto var_B8;
      var_B17:;
      var_i0 = var_p0;
      var_i1 = var_l6;
      var_i2 = 0u;
      w2c_ThePixelsAreAlive_f44664(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B8;
      var_B9:;
      var_i0 = 4604429u;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 3820772u;
        w2c_ThePixelsAreAlive_f1036(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4604429u;
        var_i1 = 1u;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      }
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_p5 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      if (var_i0) {
        var_i0 = var_p5;
        var_i1 = var_l8;
        var_i0 = var_i0 >= var_i1;
        if (var_i0) {goto var_B1;}
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
        var_i1 = var_p5;
        var_i2 = 1u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_l6;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p0;
        var_i1 = var_p5;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        goto var_B8;
      }
      var_i0 = var_p0;
      var_i1 = var_l6;
      var_i2 = 0u;
      w2c_ThePixelsAreAlive_f44661(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B8:;
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p2 = var_i0;
      var_i1 = var_l7;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      if (var_i0) {goto var_L7;}
  }
  goto var_Bfunc;
  var_B1:;
  w2c_ThePixelsAreAlive_f1054(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f46677(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4604367u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3830908u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604367u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_l5;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 3830908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_j0 = var_l7;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_i0 = (u32)(var_j0);
  var_l4 = var_i0;
  var_i0 = var_l5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = 0u;
  var_p0 = var_i0;
  var_L2: 
    var_i0 = var_p0;
    var_i1 = var_l4;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {goto var_B3;}
    var_L4: 
      var_i0 = var_p0;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p2 = var_i0;
      var_i0 = var_p0;
      var_i1 = 1u;
      var_i0 <<= (var_i1 & 31);
      var_i1 = var_l6;
      var_i0 += var_i1;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l3 = var_i0;
      var_i1 = 34u;
      var_i0 = var_i0 <= var_i1;
      if (var_i0) {
        var_i0 = var_l3;
        var_i1 = 34u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B8;}
        var_i0 = var_p2;
        var_p0 = var_i0;
        var_i0 = var_l3;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B3;}
        goto var_B5;
      }
      var_i0 = var_l3;
      var_i1 = 39u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B8;}
      var_i0 = var_l3;
      var_i1 = 92u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B7;}
      var_i0 = var_l3;
      var_i1 = 59u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B6;}
      var_i0 = var_p2;
      var_p0 = var_i0;
      goto var_B5;
      var_B8:;
      var_i0 = var_p2;
      var_p0 = var_i0;
      var_L10: 
        var_i0 = var_p0;
        var_i1 = var_l4;
        var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
        if (var_i0) {goto var_B3;}
        var_i0 = var_p0;
        var_i1 = 1u;
        var_i0 <<= (var_i1 & 31);
        var_i1 = var_l6;
        var_i0 += var_i1;
        var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p2 = var_i0;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B5;}
        var_i0 = var_p0;
        var_i1 = 1u;
        var_i0 += var_i1;
        var_p0 = var_i0;
        var_i0 = var_p2;
        var_i1 = var_l3;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L10;}
      goto var_B5;
      var_B7:;
      var_i0 = var_p2;
      var_i1 = var_l4;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {
        var_i0 = var_p2;
        var_p0 = var_i0;
        goto var_B5;
      }
      var_i0 = var_p0;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_i1 = var_p2;
      var_i2 = var_p2;
      var_i3 = 1u;
      var_i2 <<= (var_i3 & 31);
      var_i3 = var_l6;
      var_i2 += var_i3;
      var_i2 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_p0 = var_i0;
      goto var_B5;
      var_B6:;
      var_i0 = var_p2;
      var_p0 = var_i0;
      var_i0 = var_p1;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p1 = var_i0;
      if (var_i0) {goto var_L2;}
      var_i0 = var_p2;
      var_i1 = var_l4;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_B3;}
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 <<= (var_i1 & 31);
      var_i1 = var_l6;
      var_i0 += var_i1;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p0 = var_i0;
      var_i1 = 59u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_p0;
      if (var_i0) {goto var_B1;}
      goto var_B3;
      var_B5:;
      var_i0 = var_p0;
      var_i1 = var_l4;
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      if (var_i0) {goto var_L4;}
    var_B3:;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f46678(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6) {
  u32 var_l7 = 0, var_l8 = 0, var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_p6 = var_i0;
  var_l8 = var_i0;
  var_i0 = 4604364u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604364u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 4604429u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604429u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l7 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_l9 = var_i1;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l7;
    var_i1 = var_l9;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {goto var_B2;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = var_l7;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = var_p3;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = var_l7;
    var_i2 = 1u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    goto var_B3;
  }
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44661(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B3:;
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    var_l7 = var_i0;
    var_i0 = 4604428u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3820772u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4604428u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_l7;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_p3 = var_i0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_p1 = var_i1;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {goto var_B9;}
    var_i0 = var_p1;
    var_i1 = var_p3;
    var_i0 = var_i0 <= var_i1;
    if (var_i0) {goto var_B2;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = var_p3;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = var_l7;
    var_i2 = 0u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f46137(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = var_p3;
    var_i2 = 1u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    goto var_B8;
    var_B9:;
    var_i0 = var_p0;
    var_i1 = var_l7;
    var_i2 = 0u;
    w2c_ThePixelsAreAlive_f44664(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B8:;
    var_i0 = 0u;
    var_i1 = var_p2;
    var_i0 -= var_i1;
    var_p2 = var_i0;
    goto var_B5;
  }
  var_i0 = var_p5;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l7 = var_i0;
  var_i0 = 4604428u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604428u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l7;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B11;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p3 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p1 = var_i1;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {goto var_B11;}
  var_i0 = var_p1;
  var_i1 = var_p3;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p3;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = var_l7;
  var_i2 = 0u;
  var_i3 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46137(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  goto var_B5;
  var_B11:;
  var_i0 = var_p0;
  var_i1 = var_l7;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44664(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B5:;
  var_i0 = var_p6;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l7;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_l7;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l7;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l7;
  var_i1 = 20u;
  var_i0 += var_i1;
  var_p6 = var_i0;
  var_i0 = var_p4;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p6;
    var_p3 = var_i0;
    goto var_B14;
  }
  var_i0 = var_p6;
  var_p3 = var_i0;
  var_i0 = var_p2;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B13;}
  var_B14:;
  var_L16: 
    var_i0 = var_p3;
    var_i1 = 2u;
    var_i0 -= var_i1;
    var_p3 = var_i0;
    var_i1 = var_p2;
    var_l7 = var_i1;
    var_i2 = var_l7;
    var_i3 = 10u;
    var_i2 = DIV_U(var_i2, var_i3);
    var_p2 = var_i2;
    var_i3 = 4294967286u;
    var_i2 *= var_i3;
    var_i1 += var_i2;
    var_i2 = 48u;
    var_i1 += var_i2;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p4;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_p4 = var_i0;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {goto var_L16;}
    var_i0 = var_l7;
    var_i1 = 9u;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {goto var_L16;}
  var_B13:;
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_i2 = var_p6;
  var_i3 = var_p3;
  var_i2 -= var_i3;
  var_i3 = 2u;
  var_i2 = I32_DIV_S(var_i2, var_i3);
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f44666(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l8;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B2:;
  w2c_ThePixelsAreAlive_f1054(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f46679(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l8 = 0;
  u64 var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 224u;
  var_i0 -= var_i1;
  var_l8 = var_i0;
  var_p5 = var_i0;
  var_i0 = var_l8;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604324u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820744u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604324u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p5;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 220u, var_i1);
  var_i0 = var_p5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_j1);
  var_i0 = var_p5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p5;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_p5;
  var_i1 = 40u;
  var_i0 += var_i1;
  var_i1 = var_p5;
  var_i2 = 220u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i0 = w2c_ThePixelsAreAlive_f46406(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p5;
  var_i1 = 96u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 118u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p5;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p5;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p5;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_i1 = var_p5;
  var_i2 = 96u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  w2c_ThePixelsAreAlive_f46670(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l8;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p5;
  var_i1 = var_p0;
  var_j1 = (u64)(var_i1);
  var_j2 = 137438953472ull;
  var_j1 |= var_j2;
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_j1);
  var_i0 = var_p5;
  var_i1 = 80u;
  var_i0 += var_i1;
  var_i1 = var_p5;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44656(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 220u);
    var_p0 = var_i0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l8;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p5;
    var_i1 = 80u;
    var_i0 += var_i1;
    var_i1 = var_p5;
    var_i2 = 96u;
    var_i1 += var_i2;
    var_i2 = var_p1;
    var_i3 = var_p0;
    var_i4 = var_p2;
    var_i5 = 1u;
    var_i6 = var_p5;
    w2c_ThePixelsAreAlive_f46409(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B2;
  }
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p5;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p5;
  var_i1 = 80u;
  var_i0 += var_i1;
  var_i1 = var_p5;
  var_i2 = 96u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = var_p2;
  var_i4 = var_p5;
  w2c_ThePixelsAreAlive_f46410(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B2:;
  var_i0 = var_p5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l6 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p5;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p5;
  var_i1 = 80u;
  var_i0 += var_i1;
  var_i1 = var_p5;
  var_i2 = var_p4;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44659(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p5;
  var_i1 = 224u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f46680(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f46681(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 0u;
  var_i1 = var_p2;
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_p3 = var_i1;
  var_i2 = 0u;
  var_i1 = (u32)((s32)var_i1 < (s32)var_i2);
  var_i2 = var_p1;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p0;
      var_i1 = 2u;
      var_i0 -= var_i1;
      var_p0 = var_i0;
      var_i1 = var_p1;
      var_p2 = var_i1;
      var_i2 = var_p2;
      var_i3 = 10u;
      var_i2 = DIV_U(var_i2, var_i3);
      var_p1 = var_i2;
      var_i3 = 4294967286u;
      var_i2 *= var_i3;
      var_i1 += var_i2;
      var_i2 = 48u;
      var_i1 += var_i2;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
      var_i0 = var_p2;
      var_i1 = 9u;
      var_i0 = var_i0 > var_i1;
      if (var_i0) {goto var_L1;}
  }
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46682(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  u64 var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2;
  f64 var_d1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_l4 = var_i0;
  var_i0 = var_p3;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604326u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820744u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604326u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l4;
  var_i1 = var_p3;
  var_j1 = (u64)(var_i1);
  var_j2 = 137438953472ull;
  var_j1 |= var_j2;
  var_l6 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l4;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l4;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_l4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44656(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j0 = (u64)(var_i0);
    var_i1 = var_p1;
    var_j1 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_j2 = 32ull;
    var_j1 <<= (var_j2 & 63);
    var_j0 |= var_j1;
    var_l5 = var_j0;
  }
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l4;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_d1 = var_p0;
  var_i2 = var_l4;
  var_i3 = var_p2;
  var_i4 = var_l4;
  var_i0 = w2c_ThePixelsAreAlive_f46683(instance, var_i0, var_d1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    var_i1 = 32u;
    var_i0 += var_i1;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f44657(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i0;
  }
  var_i0 = var_l4;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46683(w2c_ThePixelsAreAlive* instance, u32 var_p0, f64 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0;
  f64 var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j0, var_j1;
  f64 var_d0, var_d1;
  var_i0 = instance->w2c_g0;
  var_i1 = 160u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604328u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604328u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p4;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u, var_i1);
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 118u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p4;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p4;
  var_i2 = 156u;
  var_i1 += var_i2;
  var_i2 = var_p4;
  var_i0 = w2c_ThePixelsAreAlive_f46406(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 118u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 82u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 15u;
    var_l5 = var_i0;
    var_i0 = var_p2;
    var_i1 = 69u;
    var_i0 -= var_i1;
    switch (var_i0) {
      case 0: goto var_B5;
      case 1: goto var_B3;
      case 2: goto var_B4;
      case 3: goto var_B3;
      case 4: goto var_B3;
      case 5: goto var_B3;
      case 6: goto var_B3;
      case 7: goto var_B3;
      case 8: goto var_B3;
      case 9: goto var_B3;
      case 10: goto var_B3;
      case 11: goto var_B3;
      case 12: goto var_B3;
      case 13: goto var_B6;
      default: goto var_B3;
    }
  }
  var_i0 = 15u;
  var_l5 = var_i0;
  var_i0 = var_p2;
  var_i1 = 101u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B5;
    case 1: goto var_B3;
    case 2: goto var_B4;
    case 3: goto var_B3;
    case 4: goto var_B3;
    case 5: goto var_B3;
    case 6: goto var_B3;
    case 7: goto var_B3;
    case 8: goto var_B3;
    case 9: goto var_B3;
    case 10: goto var_B3;
    case 11: goto var_B3;
    case 12: goto var_B3;
    case 13: goto var_B6;
    default: goto var_B3;
  }
  var_B6:;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_d0 = var_p1;
  var_i1 = 15u;
  var_i2 = var_p4;
  var_i3 = 32u;
  var_i2 += var_i3;
  var_i3 = var_p4;
  w2c_ThePixelsAreAlive_f46684(instance, var_d0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  var_p2 = var_i0;
  var_i1 = 2147483647u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 2147483648u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
    var_l5 = var_i0;
    goto var_B2;
  }
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u);
    var_l5 = var_i0;
    goto var_B2;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u);
  var_l5 = var_i0;
  goto var_B2;
  var_B9:;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_p4;
  var_d0 = w2c_ThePixelsAreAlive_f46685(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l9 = var_d0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_p2 = var_i0;
  var_d0 = var_p1;
  var_d1 = var_l9;
  var_i0 = var_d0 == var_d1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l5;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 0u;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = var_p4;
    var_i2 = 32u;
    var_i1 += var_i2;
    var_i2 = 71u;
    var_i3 = 15u;
    var_i4 = var_p3;
    var_i5 = 0u;
    var_i6 = var_p4;
    w2c_ThePixelsAreAlive_f46409(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B2;
  }
  var_i0 = var_p2;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_d0 = var_p1;
  var_i1 = 17u;
  var_i2 = var_p4;
  var_i3 = 32u;
  var_i2 += var_i3;
  var_i3 = var_p4;
  w2c_ThePixelsAreAlive_f46684(instance, var_d0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 0u;
  var_l5 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i2 = 71u;
  var_i3 = 17u;
  var_i4 = var_p3;
  var_i5 = 0u;
  var_i6 = var_p4;
  w2c_ThePixelsAreAlive_f46409(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B2;
  var_B5:;
  var_i0 = 15u;
  var_i1 = 17u;
  var_i2 = var_p4;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 156u);
  var_i3 = 15u;
  var_i2 = (u32)((s32)var_i2 < (s32)var_i3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l5 = var_i0;
  goto var_B3;
  var_B4:;
  var_i0 = 17u;
  var_i1 = 15u;
  var_i2 = var_p4;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 156u);
  var_i3 = 15u;
  var_i2 = (u32)((s32)var_i2 > (s32)var_i3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l5 = var_i0;
  var_B3:;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_d0 = var_p1;
  var_i1 = var_l5;
  var_i2 = var_p4;
  var_i3 = 32u;
  var_i2 += var_i3;
  var_i3 = var_p4;
  w2c_ThePixelsAreAlive_f46684(instance, var_d0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  var_l5 = var_i0;
  var_i1 = 2147483647u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = 2147483648u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B17;}
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
    var_l5 = var_i0;
    goto var_B2;
  }
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u);
    var_l5 = var_i0;
    goto var_B2;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u);
  var_l5 = var_i0;
  goto var_B2;
  var_B17:;
  var_i0 = var_p2;
  if (var_i0) {
    var_i0 = 0u;
    var_l5 = var_i0;
    var_i0 = var_p4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u);
    var_l6 = var_i0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l7;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p0;
    var_i1 = var_p4;
    var_i2 = 32u;
    var_i1 += var_i2;
    var_i2 = var_p2;
    var_i3 = var_l6;
    var_i4 = var_p3;
    var_i5 = 0u;
    var_i6 = var_p4;
    w2c_ThePixelsAreAlive_f46409(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B2;
  }
  var_i0 = 0u;
  var_l5 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p4;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i2 = var_p4;
  var_i3 = var_p3;
  var_i4 = var_p4;
  w2c_ThePixelsAreAlive_f46410(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B2:;
  var_i0 = var_p4;
  var_i1 = 160u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f46684(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0, 
      var_l12 = 0, var_l13 = 0, var_l14 = 0;
  u64 var_l15 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2, var_j3, var_j4;
  f64 var_d0;
  var_i0 = instance->w2c_g0;
  var_p3 = var_i0;
  var_l11 = var_i0;
  var_i0 = 4604395u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3802148u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604395u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p2;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_d0 = var_p0;
  var_j0 = i64_reinterpret_f64(var_d0);
  var_l15 = var_j0;
  var_j1 = 9218868437227405312ull;
  var_j0 &= var_j1;
  var_j1 = 9218868437227405312ull;
  var_i0 = var_j0 == var_j1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 0u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_p2;
    var_j1 = var_l15;
    var_j2 = 63ull;
    var_j1 >>= (var_j2 & 63);
    i64_store32_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p2;
    var_i1 = 2147483648u;
    var_i2 = 2147483647u;
    var_j3 = var_l15;
    var_j4 = 9223372036854775807ull;
    var_j3 &= var_j4;
    var_j4 = 9218868437227405312ull;
    var_i3 = var_j3 > var_j4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l11;
    instance->w2c_g0 = var_i0;
    goto var_Bfunc;
  }
  var_i0 = var_p3;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_l5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p2;
  var_j1 = var_l15;
  var_j2 = 63ull;
  var_j1 >>= (var_j2 & 63);
  i64_store32_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p2;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_l7 = var_i0;
  var_j0 = var_l15;
  var_i0 = !(var_j0);
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
    if (var_i0) {goto var_B3;}
    var_i0 = var_p1;
    var_i1 = 3u;
    var_i0 &= var_i1;
    var_l6 = var_i0;
    var_i0 = 0u;
    var_l5 = var_i0;
    var_i0 = 0u;
    var_p3 = var_i0;
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_i1 = 3u;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {
      var_i0 = var_p1;
      var_i1 = 4294967292u;
      var_i0 &= var_i1;
      var_l10 = var_i0;
      var_L5: 
        var_i0 = var_p3;
        var_i1 = 1u;
        var_i0 <<= (var_i1 & 31);
        var_l4 = var_i0;
        var_i1 = var_l7;
        var_i0 += var_i1;
        var_i1 = 48u;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l4;
        var_i1 = 2u;
        var_i0 |= var_i1;
        var_i1 = var_l7;
        var_i0 += var_i1;
        var_i1 = 48u;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l4;
        var_i1 = 4u;
        var_i0 |= var_i1;
        var_i1 = var_l7;
        var_i0 += var_i1;
        var_i1 = 48u;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l4;
        var_i1 = 6u;
        var_i0 |= var_i1;
        var_i1 = var_l7;
        var_i0 += var_i1;
        var_i1 = 48u;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p3;
        var_i1 = 4u;
        var_i0 += var_i1;
        var_p3 = var_i0;
        var_i0 = var_l8;
        var_i1 = 4u;
        var_i0 += var_i1;
        var_l8 = var_i0;
        var_i1 = var_l10;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L5;}
    }
    var_i0 = var_l6;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
    var_L6: 
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 <<= (var_i1 & 31);
      var_i1 = var_l7;
      var_i0 += var_i1;
      var_i1 = 48u;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p3 = var_i0;
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l5 = var_i0;
      var_i1 = var_l6;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L6;}
    var_B3:;
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = var_l7;
    var_i0 += var_i1;
    var_i1 = 0u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l11;
    instance->w2c_g0 = var_i0;
    goto var_Bfunc;
  }
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p3;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p3;
  var_i1 = 37u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p3;
  var_i1 = 1u;
  var_i0 |= var_i1;
  var_i1 = 46u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p3;
  var_i1 = 2u;
  var_i0 |= var_i1;
  var_i1 = 52u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p3;
  var_i1 = 3u;
  var_i0 |= var_i1;
  var_i1 = 48u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p3;
  var_i1 = 4u;
  var_i0 |= var_i1;
  var_i1 = 101u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p3;
  var_i1 = 5u;
  var_i0 |= var_i1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 3802148u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_d0 = var_p0;
  var_i1 = var_p3;
  var_i2 = var_l5;
  var_i3 = 50u;
  var_i4 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46000(instance, var_d0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l9 = var_i0;
  var_p3 = var_i0;
  var_L8: 
    var_i0 = var_p3;
    var_l4 = var_i0;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_p3 = var_i0;
    var_i1 = var_l5;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 101u;
    var_i0 = var_i0 != var_i1;
    var_i1 = var_p3;
    var_i2 = 0u;
    var_i1 = (u32)((s32)var_i1 > (s32)var_i2);
    var_i0 &= var_i1;
    if (var_i0) {goto var_L8;}
  var_i0 = 1u;
  var_l13 = var_i0;
  var_i0 = var_l4;
  var_i1 = var_l5;
  var_i0 += var_i1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 43u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B10;
    case 1: goto var_B9;
    case 2: goto var_B11;
    default: goto var_B9;
  }
  var_B11:;
  var_i0 = var_l4;
  var_i1 = 1u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_i0 = 4294967295u;
  var_l13 = var_i0;
  goto var_B9;
  var_B10:;
  var_i0 = var_l4;
  var_i1 = 1u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_B9:;
  var_i0 = var_l4;
  var_i1 = var_l9;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {goto var_B12;}
  var_i0 = var_l9;
  var_i1 = var_l4;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  var_i1 = 3u;
  var_i0 &= var_i1;
  var_l12 = var_i0;
  var_i0 = var_l9;
  var_i1 = var_l4;
  var_i2 = 4294967295u;
  var_i1 ^= var_i2;
  var_i0 += var_i1;
  var_i1 = 3u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {
    var_i0 = 0u;
    var_l6 = var_i0;
    goto var_B13;
  }
  var_i0 = var_l6;
  var_i1 = 4294967292u;
  var_i0 &= var_i1;
  var_l14 = var_i0;
  var_i0 = 0u;
  var_l6 = var_i0;
  var_i0 = 0u;
  var_l9 = var_i0;
  var_L15: 
    var_i0 = var_l6;
    var_i1 = 10u;
    var_i0 *= var_i1;
    var_i1 = var_l4;
    var_i2 = var_l5;
    var_i1 += var_i2;
    var_l6 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i0 += var_i1;
    var_i1 = 10u;
    var_i0 *= var_i1;
    var_i1 = var_l6;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 1u);
    var_i0 += var_i1;
    var_i1 = 10u;
    var_i0 *= var_i1;
    var_i1 = var_l6;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 2u);
    var_i0 += var_i1;
    var_i1 = 10u;
    var_i0 *= var_i1;
    var_i1 = var_l6;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 3u);
    var_i0 += var_i1;
    var_i1 = 53328u;
    var_i0 -= var_i1;
    var_l6 = var_i0;
    var_i0 = var_l4;
    var_i1 = 4u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i0 = var_l9;
    var_i1 = 4u;
    var_i0 += var_i1;
    var_l9 = var_i0;
    var_i1 = var_l14;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L15;}
  var_B13:;
  var_i0 = var_l12;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B12;}
  var_L16: 
    var_i0 = var_l4;
    var_i1 = var_l5;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l6;
    var_i2 = 10u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_i1 = 48u;
    var_i0 -= var_i1;
    var_l6 = var_i0;
    var_i0 = var_l4;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i0 = var_l10;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l10 = var_i0;
    var_i1 = var_l12;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L16;}
  var_B12:;
  var_i0 = var_p3;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  var_l10 = var_i0;
  var_i0 = var_p2;
  var_i1 = var_l6;
  var_i2 = var_l13;
  var_i1 *= var_i2;
  var_l9 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p3;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = 0u;
    var_l4 = var_i0;
    goto var_B17;
  }
  var_i0 = 0u;
  var_l4 = var_i0;
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B17;}
  var_L19: 
    var_i0 = var_l5;
    var_i1 = var_l8;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i1 = 58u;
    var_i0 -= var_i1;
    var_i1 = 255u;
    var_i0 &= var_i1;
    var_i1 = 246u;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 <<= (var_i1 & 31);
      var_i1 = var_l7;
      var_i0 += var_i1;
      var_i1 = var_l6;
      var_i2 = 255u;
      var_i1 &= var_i2;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l4 = var_i0;
    }
    var_i0 = var_l8;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l8 = var_i0;
    var_i1 = var_p3;
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    var_l10 = var_i0;
    var_i0 = var_p3;
    var_i1 = var_l8;
    var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
    if (var_i0) {goto var_B17;}
    var_i0 = var_p1;
    var_i1 = var_l4;
    var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
    if (var_i0) {goto var_L19;}
  var_B17:;
  var_i0 = var_l4;
  var_i1 = var_p1;
  var_i2 = var_l4;
  var_i1 = (u32)((s32)var_i1 <= (s32)var_i2);
  if (var_i1) {goto var_B21;}
  var_i0 = var_l4;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_l12 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_l4;
  var_i0 -= var_i1;
  var_i1 = 3u;
  var_i0 &= var_i1;
  var_l6 = var_i0;
  if (var_i0) {
    var_i0 = 0u;
    var_p3 = var_i0;
    var_L23: 
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 <<= (var_i1 & 31);
      var_i1 = var_l7;
      var_i0 += var_i1;
      var_i1 = 48u;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p3 = var_i0;
      var_i1 = var_l6;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L23;}
  }
  var_i0 = var_p1;
  var_i1 = var_l12;
  var_i2 = 3u;
  var_i1 = var_i1 < var_i2;
  if (var_i1) {goto var_B21;}
  var_L24: 
    var_i0 = var_l4;
    var_i1 = 1u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = var_l7;
    var_i0 += var_i1;
    var_j1 = 13511005043687472ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l4;
    var_i1 = 4u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_p1;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L24;}
  var_i0 = var_p1;
  var_B21:;
  var_i1 = 1u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = var_l7;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l10;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B25;}
  var_i0 = var_l5;
  var_i1 = var_l8;
  var_i0 += var_i1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 53u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B25;}
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_i1 = 1u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = var_l7;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i1 = 57u;
  var_i0 = var_i0 == var_i1;
  var_l8 = var_i0;
  var_i0 = var_l5;
  var_i1 = 57u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B26;}
  var_i0 = var_p3;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B26;}
  var_L27: 
    var_i0 = var_l4;
    var_i1 = 48u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p3;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_p3 = var_i0;
    var_i1 = 1u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = var_l7;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i1 = 57u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B28;}
    var_i0 = var_p3;
    if (var_i0) {goto var_L27;}
    var_B28:;
  var_i0 = var_l5;
  var_i1 = 57u;
  var_i0 = var_i0 == var_i1;
  var_l8 = var_i0;
  var_B26:;
  var_i0 = var_p3;
  if (var_i0) {goto var_B29;}
  var_i0 = var_l8;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B29;}
  var_i0 = var_l4;
  var_i1 = 49u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i1 = var_l9;
  var_i2 = 2u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l11;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B29:;
  var_i0 = var_l4;
  var_i1 = var_l5;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_B25:;
  var_i0 = var_l11;
  instance->w2c_g0 = var_i0;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


f64 w2c_ThePixelsAreAlive_f46685(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0;
  u64 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2, var_j3;
  f64 var_d0;
  var_i0 = 4604394u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797504u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604394u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46331(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l9 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 48u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_l9;
    var_p1 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l9;
  var_p1 = var_i0;
  var_L3: 
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_p1 = var_i0;
    var_i0 = var_l5;
    var_i1 = 2u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 48u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_L3;}
  var_B1:;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_d0 = 0.0;
    goto var_Bfunc;
  }
  var_i0 = 3797504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = 9u;
  var_i2 = var_p1;
  var_i3 = 9u;
  var_i2 = (u32)((s32)var_i2 < (s32)var_i3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l8 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = var_l8;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = 2u;
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i1 = var_l8;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i2 = var_l5;
  var_i1 += var_i2;
  var_l8 = var_i1;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {
    var_L8: 
      var_i0 = var_p1;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_l6;
      var_i2 = 10u;
      var_i1 *= var_i2;
      var_i0 += var_i1;
      var_i1 = 48u;
      var_i0 -= var_i1;
      var_l6 = var_i0;
      var_i0 = var_p1;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_p1 = var_i0;
      var_i1 = var_l8;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_L8;}
  }
  var_i0 = var_l6;
  var_j0 = (u64)(var_i0);
  var_l2 = var_j0;
  var_i0 = var_l7;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_i0;
    goto var_B9;
  }
  var_i0 = 3797504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l7;
  var_i1 = 9u;
  var_i2 = var_l7;
  var_i3 = 9u;
  var_i2 = var_i2 < var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l10 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l8;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_i0;
  }
  var_i0 = var_l8;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = var_l10;
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l6 = var_i1;
  var_i2 = 3u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 28u);
  var_i3 = var_l6;
  var_i2 += var_i3;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_i1 -= var_i2;
  var_i2 = 63u;
  var_i1 &= var_i2;
  var_j1 = (u64)(var_i1);
  var_j0 >>= (var_j1 & 63);
  var_j1 = 4294967295ull;
  var_j0 &= var_j1;
  var_j1 = var_l2;
  var_j0 *= var_j1;
  var_l2 = var_j0;
  var_i0 = var_l5;
  var_i1 = 18u;
  var_i0 += var_i1;
  var_l11 = var_i0;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = 20u;
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i1 = var_l10;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i2 = var_l11;
  var_i1 += var_i2;
  var_l5 = var_i1;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {
    var_L14: 
      var_i0 = var_p1;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_l6;
      var_i2 = 10u;
      var_i1 *= var_i2;
      var_i0 += var_i1;
      var_i1 = 48u;
      var_i0 -= var_i1;
      var_l6 = var_i0;
      var_i0 = var_p1;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_p1 = var_i0;
      var_i1 = var_l5;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_L14;}
  }
  var_i0 = var_l7;
  var_i1 = var_l10;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  var_j0 = var_l2;
  var_i1 = var_l6;
  var_j1 = (u64)(var_i1);
  var_j0 += var_j1;
  var_l2 = var_j0;
  var_B9:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l7;
  var_i2 = var_l9;
  var_i1 -= var_i2;
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i0 = var_l8;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l8;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = 9218868437227405312ull;
  var_j1 = 0ull;
  var_i2 = var_p1;
  var_i3 = 0u;
  var_i2 = (u32)((s32)var_i2 > (s32)var_i3);
  var_j0 = var_i2 ? var_j0 : var_j1;
  var_i1 = var_p1;
  var_i2 = var_p1;
  var_i3 = 31u;
  var_i2 = (u32)((s32)var_i2 >> (var_i3 & 31));
  var_l5 = var_i2;
  var_i1 += var_i2;
  var_i2 = var_l5;
  var_i1 ^= var_i2;
  var_l6 = var_i1;
  var_i2 = 352u;
  var_i1 = (u32)((s32)var_i1 >= (s32)var_i2);
  if (var_i1) {goto var_B16;}
  var_j0 = var_l2;
  var_j1 = 32ull;
  var_j0 <<= (var_j1 & 63);
  var_j1 = var_l2;
  var_j2 = var_l2;
  var_j3 = 4294967296ull;
  var_i2 = var_j2 < var_j3;
  var_l5 = var_i2;
  var_j0 = var_i2 ? var_j0 : var_j1;
  var_l2 = var_j0;
  var_j1 = 16ull;
  var_j0 <<= (var_j1 & 63);
  var_j1 = var_l2;
  var_j2 = var_l2;
  var_j3 = 281474976710656ull;
  var_i2 = var_j2 < var_j3;
  var_l8 = var_i2;
  var_j0 = var_i2 ? var_j0 : var_j1;
  var_l2 = var_j0;
  var_j1 = 8ull;
  var_j0 <<= (var_j1 & 63);
  var_j1 = var_l2;
  var_j2 = var_l2;
  var_j3 = 72057594037927936ull;
  var_i2 = var_j2 < var_j3;
  var_l7 = var_i2;
  var_j0 = var_i2 ? var_j0 : var_j1;
  var_l2 = var_j0;
  var_j1 = 4ull;
  var_j0 <<= (var_j1 & 63);
  var_j1 = var_l2;
  var_j2 = var_l2;
  var_j3 = 1152921504606846976ull;
  var_i2 = var_j2 < var_j3;
  var_l9 = var_i2;
  var_j0 = var_i2 ? var_j0 : var_j1;
  var_l2 = var_j0;
  var_j1 = 2ull;
  var_j0 <<= (var_j1 & 63);
  var_j1 = var_l2;
  var_j2 = var_l2;
  var_j3 = 4611686018427387904ull;
  var_i2 = var_j2 < var_j3;
  var_l10 = var_i2;
  var_j0 = var_i2 ? var_j0 : var_j1;
  var_l3 = var_j0;
  var_j1 = var_l3;
  var_j2 = 18446744073709551615ull;
  var_j1 ^= var_j2;
  var_j2 = 63ull;
  var_j1 >>= (var_j2 & 63);
  var_j0 <<= (var_j1 & 63);
  var_l2 = var_j0;
  var_j0 = var_l3;
  var_j1 = 63ull;
  var_j0 = (u64)((s64)var_j0 >> (var_j1 & 63));
  var_i0 = (u32)(var_j0);
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 32u;
  var_i2 = 64u;
  var_i3 = var_l5;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_l5 = var_i1;
  var_i2 = 16u;
  var_i1 -= var_i2;
  var_i2 = var_l5;
  var_i3 = var_l8;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_l5 = var_i1;
  var_i2 = 8u;
  var_i1 -= var_i2;
  var_i2 = var_l5;
  var_i3 = var_l7;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_l5 = var_i1;
  var_i2 = 4u;
  var_i1 -= var_i2;
  var_i2 = var_l5;
  var_i3 = var_l9;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_l5 = var_i1;
  var_i2 = 2u;
  var_i1 -= var_i2;
  var_i2 = var_l5;
  var_i3 = var_l10;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_i0 = var_l6;
  var_i1 = 15u;
  var_i0 &= var_i1;
  var_l8 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B17;}
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_l9 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_l9 = var_i0;
  }
  var_i0 = var_l8;
  var_i1 = var_l7;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 92u);
  var_l11 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_i0 += var_i1;
  var_i0 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 15u);
  var_l10 = var_i0;
  var_i0 = var_l9;
  if (var_i0) {
    var_i0 = var_l11;
  } else {
    var_i0 = var_l7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_l9 = var_i0;
    var_i0 = var_l7;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = var_l8;
  var_i2 = 15u;
  var_i1 += var_i2;
  var_i2 = var_l8;
  var_i3 = var_p1;
  var_i4 = 0u;
  var_i3 = (u32)((s32)var_i3 < (s32)var_i4);
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i2 = 3u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = var_l9;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  var_l8 = var_i0;
  var_i0 = 1u;
  var_i1 = var_l10;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  var_i0 = 4604393u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604393u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l7;
  var_i1 = var_l10;
  var_i2 = var_l8;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l8 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i1 = var_l8;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_j0 = var_l2;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_l4 = var_j0;
  var_j1 = var_l3;
  var_j2 = 4294967295ull;
  var_j1 &= var_j2;
  var_j0 *= var_j1;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_j1 = var_l3;
  var_j2 = 32ull;
  var_j1 >>= (var_j2 & 63);
  var_l3 = var_j1;
  var_j2 = var_l4;
  var_j1 *= var_j2;
  var_j0 += var_j1;
  var_j1 = var_l3;
  var_j2 = var_l2;
  var_j3 = 4294967295ull;
  var_j2 &= var_j3;
  var_j1 *= var_j2;
  var_j2 = 32ull;
  var_j1 >>= (var_j2 & 63);
  var_j0 += var_j1;
  var_l2 = var_j0;
  var_j1 = 0ull;
  var_i0 = (u64)((s64)var_j0 < (s64)var_j1);
  if (var_i0) {goto var_B17;}
  var_i0 = var_l5;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  var_j0 = var_l2;
  var_j1 = 1ull;
  var_j0 <<= (var_j1 & 63);
  var_l2 = var_j0;
  var_B17:;
  var_i0 = var_l6;
  var_i1 = 16u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B23;}
  var_i0 = var_l6;
  var_i1 = 4u;
  var_i0 = (u32)((s32)var_i0 >> (var_i1 & 31));
  var_l8 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_l7 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_l7 = var_i0;
  }
  var_i0 = var_l6;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_l10 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  var_i1 = var_l8;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load16_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 14u);
  var_l9 = var_i0;
  var_i0 = var_l7;
  if (var_i0) {
    var_i0 = var_l10;
  } else {
    var_i0 = var_l6;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_l7 = var_i0;
    var_i0 = var_l6;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_i1 = var_l8;
  var_i2 = 21u;
  var_i1 += var_i2;
  var_i2 = var_l8;
  var_i3 = var_p1;
  var_i4 = 0u;
  var_i3 = (u32)((s32)var_i3 < (s32)var_i4);
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i2 = 3u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = var_l7;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  var_p1 = var_i0;
  var_i0 = 1u;
  var_i1 = var_l9;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  var_i0 = 4604393u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604393u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l6;
  var_i1 = var_l9;
  var_i2 = var_p1;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p1 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_j0 = var_l2;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_l4 = var_j0;
  var_j1 = var_l3;
  var_j2 = 4294967295ull;
  var_j1 &= var_j2;
  var_j0 *= var_j1;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_j1 = var_l3;
  var_j2 = 32ull;
  var_j1 >>= (var_j2 & 63);
  var_l3 = var_j1;
  var_j2 = var_l4;
  var_j1 *= var_j2;
  var_j0 += var_j1;
  var_j1 = var_l3;
  var_j2 = var_l2;
  var_j3 = 4294967295ull;
  var_j2 &= var_j3;
  var_j1 *= var_j2;
  var_j2 = 32ull;
  var_j1 >>= (var_j2 & 63);
  var_j0 += var_j1;
  var_l2 = var_j0;
  var_j1 = 0ull;
  var_i0 = (u64)((s64)var_j0 < (s64)var_j1);
  if (var_i0) {goto var_B23;}
  var_i0 = var_l5;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  var_j0 = var_l2;
  var_j1 = 1ull;
  var_j0 <<= (var_j1 & 63);
  var_l2 = var_j0;
  var_B23:;
  var_j0 = var_l2;
  var_j1 = 1024ull;
  var_j0 &= var_j1;
  var_i0 = !(var_j0);
  if (var_i0) {goto var_B29;}
  var_j0 = var_l2;
  var_j1 = var_l2;
  var_j2 = var_l2;
  var_j3 = 11ull;
  var_j2 >>= (var_j3 & 63);
  var_j3 = 1ull;
  var_j2 &= var_j3;
  var_j1 += var_j2;
  var_j2 = 1023ull;
  var_j1 += var_j2;
  var_l3 = var_j1;
  var_i0 = var_j0 <= var_j1;
  if (var_i0) {
    var_j0 = var_l3;
    var_l2 = var_j0;
    goto var_B29;
  }
  var_i0 = var_l5;
  var_i1 = 1u;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_j0 = var_l3;
  var_j1 = 1ull;
  var_j0 >>= (var_j1 & 63);
  var_j1 = 9223372036854775808ull;
  var_j0 |= var_j1;
  var_l2 = var_j0;
  var_B29:;
  var_i0 = var_l5;
  var_i1 = 1022u;
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i0 = var_l5;
  var_i1 = 4294966274u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 4294967244u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_j0 = 1ull;
      var_j1 = var_l2;
      var_j2 = 9223372036854775895ull;
      var_i1 = var_j1 > var_j2;
      if (var_i1) {goto var_B16;}
    }
    var_j0 = 0ull;
    var_i1 = var_l5;
    var_i2 = 4294966223u;
    var_i1 = var_i1 < var_i2;
    if (var_i1) {goto var_B16;}
    var_j0 = var_l2;
    var_i1 = 4294966286u;
    var_i2 = var_l5;
    var_i1 -= var_i2;
    var_j1 = (u64)(var_i1);
    var_j0 >>= (var_j1 & 63);
    goto var_B16;
  }
  var_j0 = 9218868437227405312ull;
  var_i1 = var_p1;
  var_i2 = 2046u;
  var_i1 = var_i1 > var_i2;
  if (var_i1) {goto var_B16;}
  var_j0 = var_l2;
  var_j1 = 11ull;
  var_j0 >>= (var_j1 & 63);
  var_j1 = 4503599627370495ull;
  var_j0 &= var_j1;
  var_i1 = var_p1;
  var_j1 = (u64)(var_i1);
  var_j2 = 52ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 |= var_j1;
  var_B16:;
  var_l3 = var_j0;
  var_j1 = 9223372036854775808ull;
  var_j0 |= var_j1;
  var_j1 = var_l3;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_j0 = var_i2 ? var_j0 : var_j1;
  var_d0 = f64_reinterpret_i64(var_j0);
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_d0;
}


u32 w2c_ThePixelsAreAlive_f46686(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2, var_j3;
  f64 var_d1;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  var_p5 = var_i0;
  var_i0 = var_l6;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604327u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820744u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604327u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_p5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_j1);
  var_i0 = var_l6;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p5;
  var_i1 = var_l6;
  var_j1 = (u64)(var_i1);
  var_j2 = 137438953472ull;
  var_j1 |= var_j2;
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p5;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = var_p5;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44656(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p5;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_d1 = var_p0;
  var_i2 = var_p5;
  var_i3 = 24u;
  var_i2 += var_i3;
  var_i3 = var_p2;
  var_i4 = var_p5;
  var_i0 = w2c_ThePixelsAreAlive_f46683(instance, var_i0, var_d1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_j0;
  var_i0 = var_l6;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p5;
    var_j1 = var_l7;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p5;
    var_j1 = var_l7;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
    var_i0 = var_p5;
    var_i1 = 4294967232u;
    var_i0 -= var_i1;
    var_i1 = var_p5;
    var_i2 = 8u;
    var_i1 += var_i2;
    var_i2 = var_p4;
    var_i3 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f44659(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    goto var_B2;
  }
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4604332u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820508u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604332u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 4604425u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604425u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p5;
  var_i1 = var_l6;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46224(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_j1 = (u64)(var_i1);
  var_i2 = var_l6;
  var_j2 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_j3 = 32ull;
  var_j2 <<= (var_j3 & 63);
  var_j1 |= var_j2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = 3820508u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p5;
  var_i2 = 80u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = 16u;
  var_i2 += var_i3;
  var_i3 = var_p1;
  var_i1 = w2c_ThePixelsAreAlive_f27301(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i1;
  if (var_i1) {
    var_i1 = var_l6;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  } else {
    var_i1 = 0u;
  }
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_B2:;
  var_i0 = var_p5;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46687(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1, var_j2, var_j3;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604332u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820508u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604332u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 4604425u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604425u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_i1 = var_p0;
  if (var_i1) {
    var_i1 = var_p0;
    var_i2 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f46224(instance, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j1 = (u64)(var_i1);
    var_i2 = var_p0;
    var_j2 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
    var_j3 = 32ull;
    var_j2 <<= (var_j3 & 63);
    var_j1 |= var_j2;
  } else {
    var_j1 = 0ull;
  }
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 0u;
  var_p1 = var_i0;
  var_i0 = 3820508u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = var_p3;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = var_l4;
  var_i1 = w2c_ThePixelsAreAlive_f27301(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i1;
  if (var_i1) {
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  } else {
    var_i1 = var_p1;
  }
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p3;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l4;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46688(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i0 = var_i0 != var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46689(w2c_ThePixelsAreAlive* instance, f32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  u64 var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2;
  f32 var_f1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_l4 = var_i0;
  var_i0 = var_p3;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604329u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820744u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604329u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l4;
  var_i1 = var_p3;
  var_j1 = (u64)(var_i1);
  var_j2 = 137438953472ull;
  var_j1 |= var_j2;
  var_l6 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l4;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l4;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_l4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44656(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4605227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j0 = (u64)(var_i0);
    var_i1 = var_p1;
    var_j1 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_j2 = 32ull;
    var_j1 <<= (var_j2 & 63);
    var_j0 |= var_j1;
    var_l5 = var_j0;
  }
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l4;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_f1 = var_p0;
  var_i2 = var_l4;
  var_i3 = var_p2;
  var_i4 = var_l4;
  var_i0 = w2c_ThePixelsAreAlive_f46690(instance, var_i0, var_f1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    var_i1 = 32u;
    var_i0 += var_i1;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f44657(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i0;
  }
  var_i0 = var_l4;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46690(w2c_ThePixelsAreAlive* instance, u32 var_p0, f32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0;
  f64 var_l9 = 0, var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j0, var_j1;
  f32 var_f0, var_f1;
  f64 var_d0, var_d1;
  var_i0 = instance->w2c_g0;
  var_i1 = 160u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604331u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604331u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p4;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u, var_i1);
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 118u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p4;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p4;
  var_i2 = 156u;
  var_i1 += var_i2;
  var_i2 = var_p4;
  var_i0 = w2c_ThePixelsAreAlive_f46406(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 118u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 82u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = 7u;
    var_l5 = var_i0;
    var_i0 = var_p2;
    var_i1 = 69u;
    var_i0 -= var_i1;
    switch (var_i0) {
      case 0: goto var_B5;
      case 1: goto var_B3;
      case 2: goto var_B4;
      case 3: goto var_B3;
      case 4: goto var_B3;
      case 5: goto var_B3;
      case 6: goto var_B3;
      case 7: goto var_B3;
      case 8: goto var_B3;
      case 9: goto var_B3;
      case 10: goto var_B3;
      case 11: goto var_B3;
      case 12: goto var_B3;
      case 13: goto var_B6;
      default: goto var_B3;
    }
  }
  var_i0 = 7u;
  var_l5 = var_i0;
  var_i0 = var_p2;
  var_i1 = 101u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B5;
    case 1: goto var_B3;
    case 2: goto var_B4;
    case 3: goto var_B3;
    case 4: goto var_B3;
    case 5: goto var_B3;
    case 6: goto var_B3;
    case 7: goto var_B3;
    case 8: goto var_B3;
    case 9: goto var_B3;
    case 10: goto var_B3;
    case 11: goto var_B3;
    case 12: goto var_B3;
    case 13: goto var_B6;
    default: goto var_B3;
  }
  var_B6:;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_f0 = var_p1;
  var_d0 = (f64)wasm_quietf(var_f0);
  var_l9 = var_d0;
  var_i1 = 7u;
  var_i2 = var_p4;
  var_i3 = 32u;
  var_i2 += var_i3;
  var_i3 = var_p4;
  w2c_ThePixelsAreAlive_f46684(instance, var_d0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  var_p2 = var_i0;
  var_i1 = 2147483647u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 2147483648u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
    var_l5 = var_i0;
    goto var_B2;
  }
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u);
    var_l5 = var_i0;
    goto var_B2;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u);
  var_l5 = var_i0;
  goto var_B2;
  var_B9:;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_p4;
  var_d0 = w2c_ThePixelsAreAlive_f46685(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l10 = var_d0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_p2 = var_i0;
  var_f0 = var_p1;
  var_d1 = var_l10;
  var_f1 = (f32)wasm_quiet(var_d1);
  var_i0 = var_f0 == var_f1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l5;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 0u;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = var_p4;
    var_i2 = 32u;
    var_i1 += var_i2;
    var_i2 = 71u;
    var_i3 = 7u;
    var_i4 = var_p3;
    var_i5 = 0u;
    var_i6 = var_p4;
    w2c_ThePixelsAreAlive_f46409(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B2;
  }
  var_i0 = var_p2;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_d0 = var_l9;
  var_i1 = 9u;
  var_i2 = var_p4;
  var_i3 = 32u;
  var_i2 += var_i3;
  var_i3 = var_p4;
  w2c_ThePixelsAreAlive_f46684(instance, var_d0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 0u;
  var_l5 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i2 = 71u;
  var_i3 = 9u;
  var_i4 = var_p3;
  var_i5 = 0u;
  var_i6 = var_p4;
  w2c_ThePixelsAreAlive_f46409(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B2;
  var_B5:;
  var_i0 = 7u;
  var_i1 = 9u;
  var_i2 = var_p4;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 156u);
  var_i3 = 7u;
  var_i2 = (u32)((s32)var_i2 < (s32)var_i3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l5 = var_i0;
  goto var_B3;
  var_B4:;
  var_i0 = 9u;
  var_i1 = 7u;
  var_i2 = var_p4;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 156u);
  var_i3 = 7u;
  var_i2 = (u32)((s32)var_i2 > (s32)var_i3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l5 = var_i0;
  var_B3:;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_f0 = var_p1;
  var_d0 = (f64)wasm_quietf(var_f0);
  var_i1 = var_l5;
  var_i2 = var_p4;
  var_i3 = 32u;
  var_i2 += var_i3;
  var_i3 = var_p4;
  w2c_ThePixelsAreAlive_f46684(instance, var_d0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  var_l5 = var_i0;
  var_i1 = 2147483647u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = 2147483648u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B17;}
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
    var_l5 = var_i0;
    goto var_B2;
  }
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u);
    var_l5 = var_i0;
    goto var_B2;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u);
  var_l5 = var_i0;
  goto var_B2;
  var_B17:;
  var_i0 = var_p2;
  if (var_i0) {
    var_i0 = 0u;
    var_l5 = var_i0;
    var_i0 = var_p4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u);
    var_l6 = var_i0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l7;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p0;
    var_i1 = var_p4;
    var_i2 = 32u;
    var_i1 += var_i2;
    var_i2 = var_p2;
    var_i3 = var_l6;
    var_i4 = var_p3;
    var_i5 = 0u;
    var_i6 = var_p4;
    w2c_ThePixelsAreAlive_f46409(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B2;
  }
  var_i0 = 0u;
  var_l5 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p4;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i2 = var_p4;
  var_i3 = var_p3;
  var_i4 = var_p4;
  w2c_ThePixelsAreAlive_f46410(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B2:;
  var_i0 = var_p4;
  var_i1 = 160u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46691(w2c_ThePixelsAreAlive* instance, f32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2, var_j3;
  f32 var_f1;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  var_p5 = var_i0;
  var_i0 = var_l6;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604330u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820744u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604330u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_p5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_j1);
  var_i0 = var_l6;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p5;
  var_i1 = var_l6;
  var_j1 = (u64)(var_i1);
  var_j2 = 137438953472ull;
  var_j1 |= var_j2;
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p5;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = var_p5;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44656(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p5;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_f1 = var_p0;
  var_i2 = var_p5;
  var_i3 = 24u;
  var_i2 += var_i3;
  var_i3 = var_p2;
  var_i4 = var_p5;
  var_i0 = w2c_ThePixelsAreAlive_f46690(instance, var_i0, var_f1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_j0;
  var_i0 = var_l6;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p5;
    var_j1 = var_l7;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p5;
    var_j1 = var_l7;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
    var_i0 = var_p5;
    var_i1 = 4294967232u;
    var_i0 -= var_i1;
    var_i1 = var_p5;
    var_i2 = 8u;
    var_i1 += var_i2;
    var_i2 = var_p4;
    var_i3 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f44659(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    goto var_B2;
  }
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4604332u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820508u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604332u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 4604425u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604425u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p5;
  var_i1 = var_l6;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46224(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_j1 = (u64)(var_i1);
  var_i2 = var_l6;
  var_j2 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_j3 = 32ull;
  var_j2 <<= (var_j3 & 63);
  var_j1 |= var_j2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = 3820508u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p5;
  var_i2 = 80u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = 16u;
  var_i2 += var_i3;
  var_i3 = var_p1;
  var_i1 = w2c_ThePixelsAreAlive_f27301(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i1;
  if (var_i1) {
    var_i1 = var_l6;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  } else {
    var_i1 = 0u;
  }
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_B2:;
  var_i0 = var_p5;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46692(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 192u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_p3 = var_i0;
  var_i0 = var_l4;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604339u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820744u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604339u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 188u, var_i1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p1;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j0 = var_p0;
    var_i1 = 4294967295u;
    var_i2 = var_p3;
    var_i0 = w2c_ThePixelsAreAlive_f46529(instance, var_j0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B1;
  }
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 188u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i0 = w2c_ThePixelsAreAlive_f46406(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40702(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  var_i0 = 0u;
  var_i1 = var_p1;
  var_i2 = 65503u;
  var_i1 &= var_i2;
  var_l5 = var_i1;
  var_i2 = 68u;
  var_i1 = var_i1 != var_i2;
  var_i2 = var_l5;
  var_i3 = 71u;
  var_i2 = var_i2 == var_i3;
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 188u);
  var_p2 = var_i3;
  var_i4 = 0u;
  var_i3 = (u32)((s32)var_i3 <= (s32)var_i4);
  var_i2 &= var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p1;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j0 = var_p0;
    var_i1 = var_p2;
    var_i2 = var_p3;
    var_i0 = w2c_ThePixelsAreAlive_f46529(instance, var_j0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B1;
  }
  var_i0 = var_l5;
  var_i1 = 88u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l4;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j0 = var_p0;
    var_i1 = var_p1;
    var_i2 = 33u;
    var_i1 -= var_i2;
    var_i2 = 65535u;
    var_i1 &= var_i2;
    var_i2 = var_p2;
    var_i3 = var_p3;
    var_i0 = w2c_ThePixelsAreAlive_f46531(instance, var_j0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B1;
  }
  var_i0 = var_p3;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = 0u;
  var_i2 = 118u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_p0;
  var_i1 = var_p3;
  var_i2 = 4294967232u;
  var_i1 -= var_i2;
  var_i2 = var_p3;
  w2c_ThePixelsAreAlive_f46693(instance, var_j0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_i1 = var_l4;
  var_j1 = (u64)(var_i1);
  var_j2 = 137438953472ull;
  var_j1 |= var_j2;
  var_p0 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_j1 = var_p0;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_i1 = 48u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44656(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_l4 = var_i0;
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_l4;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l5;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p3;
    var_i1 = 48u;
    var_i0 += var_i1;
    var_i1 = var_p3;
    var_i2 = 4294967232u;
    var_i1 -= var_i2;
    var_i2 = var_p1;
    var_i3 = var_p2;
    var_i4 = var_l6;
    var_i5 = 0u;
    var_i6 = var_p3;
    w2c_ThePixelsAreAlive_f46409(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B10;
  }
  var_i0 = var_l4;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i1 = 48u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 4294967232u;
  var_i1 -= var_i2;
  var_i2 = var_p3;
  var_i3 = var_l6;
  var_i4 = var_p3;
  w2c_ThePixelsAreAlive_f46410(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B10:;
  var_i0 = var_p3;
  var_i1 = 48u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44657(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  var_p1 = var_i0;
  var_i0 = var_p3;
  var_i1 = 192u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f46693(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = 4604354u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604354u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p1;
  var_i1 = 20u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p1;
  var_i1 = 52u;
  var_i0 += var_i1;
  var_l8 = var_i0;
  var_l3 = var_i0;
  var_L1: 
    var_i0 = var_l6;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j0 = var_p0;
    var_j1 = 4294967295ull;
    var_i0 = var_j0 > var_j1;
    if (var_i0) {
      var_i0 = 3797948u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l6;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 3797948u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l6 = var_i0;
      }
      var_j0 = var_p0;
      var_j1 = var_p0;
      var_j2 = 1000000000ull;
      var_j1 = DIV_U(var_j1, var_j2);
      var_p0 = var_j1;
      var_j2 = 1000000000ull;
      var_j1 *= var_j2;
      var_j0 -= var_j1;
      var_i0 = (u32)(var_j0);
      var_l4 = var_i0;
      var_i0 = 8u;
      var_l7 = var_i0;
      var_L5: 
        var_i0 = var_l3;
        var_i1 = 2u;
        var_i0 -= var_i1;
        var_l3 = var_i0;
        var_i1 = var_l4;
        var_p2 = var_i1;
        var_i2 = var_p2;
        var_i3 = 10u;
        var_i2 = DIV_U(var_i2, var_i3);
        var_l4 = var_i2;
        var_i3 = 4294967286u;
        var_i2 *= var_i3;
        var_i1 += var_i2;
        var_i2 = 48u;
        var_i1 += var_i2;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l7;
        var_i1 = 1u;
        var_i0 -= var_i1;
        var_l7 = var_i0;
        var_i1 = 0u;
        var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
        if (var_i0) {goto var_L5;}
        var_i0 = var_p2;
        var_i1 = 9u;
        var_i0 = var_i0 > var_i1;
        if (var_i0) {goto var_L5;}
      goto var_L1;
    }
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_p0;
  var_i0 = (u32)(var_j0);
  var_l4 = var_i0;
  if (var_i0) {
    var_i0 = 4294967295u;
    var_l7 = var_i0;
    var_L8: 
      var_i0 = var_l3;
      var_i1 = 2u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = var_l4;
      var_p2 = var_i1;
      var_i2 = var_p2;
      var_i3 = 10u;
      var_i2 = DIV_U(var_i2, var_i3);
      var_l4 = var_i2;
      var_i3 = 4294967286u;
      var_i2 *= var_i3;
      var_i1 += var_i2;
      var_i2 = 48u;
      var_i1 += var_i2;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l7;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l7 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L8;}
      var_i0 = var_p2;
      var_i1 = 9u;
      var_i0 = var_i0 > var_i1;
      if (var_i0) {goto var_L8;}
  }
  var_i0 = var_p1;
  var_i1 = var_l8;
  var_i2 = var_l3;
  var_i1 -= var_i2;
  var_l4 = var_i1;
  var_i2 = 2u;
  var_i1 = I32_DIV_S(var_i1, var_i2);
  var_p2 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l4;
  var_i1 = 2u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {goto var_B9;}
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  var_i0 = var_p2;
  var_i1 = 3u;
  var_i0 &= var_i1;
  var_l7 = var_i0;
  if (var_i0) {
    var_i0 = 0u;
    var_l4 = var_i0;
    var_L11: 
      var_i0 = var_l5;
      var_i1 = var_l3;
      var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l3;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_l3 = var_i0;
      var_i0 = var_l5;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_l5 = var_i0;
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p2 = var_i0;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i1 = var_l7;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L11;}
  }
  var_i0 = var_l6;
  var_i1 = 3u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B9;}
  var_L12: 
    var_i0 = var_l5;
    var_i1 = var_l3;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l5;
    var_i1 = var_l3;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 2u);
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u, var_i1);
    var_i0 = var_l5;
    var_i1 = var_l3;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l5;
    var_i1 = var_l3;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 6u);
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 6u, var_i1);
    var_i0 = var_l3;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i0 = var_l5;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_p2;
    var_i1 = 4u;
    var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
    var_l4 = var_i0;
    var_i0 = var_p2;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_p2 = var_i0;
    var_i0 = var_l4;
    if (var_i0) {goto var_L12;}
  var_B9:;
  var_i0 = var_l5;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f46694(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0;
  u64 var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 256u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  var_p5 = var_i0;
  var_i0 = var_l6;
  instance->w2c_g0 = var_i0;
  var_i0 = 4604340u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820744u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604340u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p5;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 252u, var_i1);
  var_i0 = var_p5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_j1);
  var_i0 = var_p5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_j1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l9 = var_j0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p1;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p5;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p5;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_j1);
    var_j0 = var_p0;
    var_i1 = 4294967295u;
    var_i2 = var_p5;
    var_i3 = var_p4;
    var_i4 = var_p5;
    var_i0 = w2c_ThePixelsAreAlive_f46542(instance, var_j0, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B1;
  }
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_j0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p5;
  var_j1 = var_l9;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l9;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_j1);
  var_i0 = var_p5;
  var_i1 = 48u;
  var_i0 += var_i1;
  var_i1 = var_p5;
  var_i2 = 252u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i0 = w2c_ThePixelsAreAlive_f46406(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40702(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l8 = var_i0;
  var_i0 = 0u;
  var_i1 = var_p1;
  var_i2 = 65503u;
  var_i1 &= var_i2;
  var_l7 = var_i1;
  var_i2 = 68u;
  var_i1 = var_i1 != var_i2;
  var_i2 = var_l7;
  var_i3 = 71u;
  var_i2 = var_i2 == var_i3;
  var_i3 = var_p5;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 252u);
  var_p2 = var_i3;
  var_i4 = 0u;
  var_i3 = (u32)((s32)var_i3 <= (s32)var_i4);
  var_i2 &= var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l9 = var_j0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p1;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p5;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p5;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_j1);
    var_j0 = var_p0;
    var_i1 = var_p2;
    var_i2 = var_p5;
    var_i3 = 8u;
    var_i2 += var_i3;
    var_i3 = var_p4;
    var_i4 = var_p5;
    var_i0 = w2c_ThePixelsAreAlive_f46542(instance, var_j0, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B1;
  }
  var_i0 = var_l7;
  var_i1 = 88u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p3;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l9 = var_j0;
    var_i0 = 3797948u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p5;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_p5;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
    var_j0 = var_p0;
    var_i1 = var_p1;
    var_i2 = 33u;
    var_i1 -= var_i2;
    var_i2 = 65535u;
    var_i1 &= var_i2;
    var_i2 = var_p2;
    var_i3 = var_p5;
    var_i4 = 16u;
    var_i3 += var_i4;
    var_i4 = var_p4;
    var_i5 = var_p5;
    var_i0 = w2c_ThePixelsAreAlive_f46544(instance, var_j0, var_i1, var_i2, var_i3, var_i4, var_i5);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B1;
  }
  var_i0 = var_p5;
  var_i1 = 128u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 118u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_p0;
  var_i1 = var_p5;
  var_i2 = 128u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  w2c_ThePixelsAreAlive_f46693(instance, var_j0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p5;
  var_i1 = var_l6;
  var_j1 = (u64)(var_i1);
  var_j2 = 137438953472ull;
  var_j1 |= var_j2;
  var_p0 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_p0;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_p5;
  var_i1 = 112u;
  var_i0 += var_i1;
  var_i1 = var_p5;
  var_i2 = 40u;
  var_i1 += var_i2;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44656(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_l6 = var_i0;
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l7;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p5;
    var_i1 = 112u;
    var_i0 += var_i1;
    var_i1 = var_p5;
    var_i2 = 128u;
    var_i1 += var_i2;
    var_i2 = var_p1;
    var_i3 = var_p2;
    var_i4 = var_l8;
    var_i5 = 0u;
    var_i6 = var_p5;
    w2c_ThePixelsAreAlive_f46409(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B10;
  }
  var_i0 = var_l6;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p5;
  var_j1 = var_l9;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l9;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_j1);
  var_i0 = var_p5;
  var_i1 = 112u;
  var_i0 += var_i1;
  var_i1 = var_p5;
  var_i2 = 128u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = 32u;
  var_i2 += var_i3;
  var_i3 = var_l8;
  var_i4 = var_p5;
  w2c_ThePixelsAreAlive_f46410(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B10:;
  var_i0 = var_p5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p0 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_p0;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p5;
  var_i1 = 112u;
  var_i0 += var_i1;
  var_i1 = var_p5;
  var_i2 = 24u;
  var_i1 += var_i2;
  var_i2 = var_p4;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44659(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  var_p1 = var_i0;
  var_i0 = var_p5;
  var_i1 = 256u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f46695(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4604341u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604341u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 10u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = 31u;
  var_i1 >>= (var_i2 & 31);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p1;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l3;
  var_i1 = 20u;
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_p2 = var_i0;
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i2 = 31u;
    var_i1 = (u32)((s32)var_i1 >> (var_i2 & 31));
    var_p2 = var_i1;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i0 ^= var_i1;
    var_l4 = var_i0;
    var_i0 = 4294967295u;
    var_l5 = var_i0;
    var_i0 = var_l6;
    var_p2 = var_i0;
    var_L3: 
      var_i0 = var_p2;
      var_i1 = 2u;
      var_i0 -= var_i1;
      var_p2 = var_i0;
      var_i1 = var_l4;
      var_p0 = var_i1;
      var_i2 = var_p0;
      var_i3 = 10u;
      var_i2 = DIV_U(var_i2, var_i3);
      var_l4 = var_i2;
      var_i3 = 4294967286u;
      var_i2 *= var_i3;
      var_i1 += var_i2;
      var_i2 = 48u;
      var_i1 += var_i2;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l5 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L3;}
      var_i0 = var_p0;
      var_i1 = 9u;
      var_i0 = var_i0 > var_i1;
      if (var_i0) {goto var_L3;}
  }
  var_i0 = var_p1;
  var_i1 = var_l6;
  var_i2 = var_p2;
  var_i1 -= var_i2;
  var_l4 = var_i1;
  var_i2 = 2u;
  var_i1 = I32_DIV_S(var_i1, var_i2);
  var_p0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l4;
  var_i1 = 2u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {goto var_B4;}
  var_i0 = var_p0;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 3u;
  var_i0 &= var_i1;
  var_l5 = var_i0;
  if (var_i0) {
    var_i0 = 0u;
    var_l4 = var_i0;
    var_L6: 
      var_i0 = var_l3;
      var_i1 = var_p2;
      var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p2;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_p2 = var_i0;
      var_i0 = var_l3;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_l3 = var_i0;
      var_i0 = var_p0;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p0 = var_i0;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i1 = var_l5;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L6;}
  }
  var_i0 = var_p1;
  var_i1 = 3u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B4;}
  var_L7: 
    var_i0 = var_l3;
    var_i1 = var_p2;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = var_p2;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 2u);
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_p2;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_p2;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 6u);
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 6u, var_i1);
    var_i0 = var_p2;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i0 = var_l3;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i0 = var_p0;
    var_i1 = 4u;
    var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
    var_l4 = var_i0;
    var_i0 = var_p0;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_p0 = var_i0;
    var_i0 = var_l4;
    if (var_i0) {goto var_L7;}
  var_B4:;
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f46696(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 0u;
  var_i1 = var_p3;
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_p4 = var_i1;
  var_i2 = 0u;
  var_i1 = (u32)((s32)var_i1 < (s32)var_i2);
  var_i2 = var_p1;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p0;
      var_i1 = 2u;
      var_i0 -= var_i1;
      var_p0 = var_i0;
      var_i1 = 48u;
      var_i2 = var_p2;
      var_i3 = var_p1;
      var_p3 = var_i3;
      var_i4 = 15u;
      var_i3 &= var_i4;
      var_p1 = var_i3;
      var_i4 = 10u;
      var_i3 = var_i3 < var_i4;
      var_i1 = var_i3 ? var_i1 : var_i2;
      var_i2 = var_p1;
      var_i1 += var_i2;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p3;
      var_i1 = 4u;
      var_i0 >>= (var_i1 & 31);
      var_p1 = var_i0;
      var_i0 = var_p4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p4 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
      var_i0 = var_p3;
      var_i1 = 15u;
      var_i0 = var_i0 > var_i1;
      if (var_i0) {goto var_L1;}
  }
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f46697(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4604346u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604346u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p1;
  var_i1 = 10u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_i0 = 3797948u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l3;
  var_i1 = 20u;
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_p2 = var_i0;
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = 4294967295u;
    var_l5 = var_i0;
    var_i0 = var_l6;
    var_p2 = var_i0;
    var_L3: 
      var_i0 = var_p2;
      var_i1 = 2u;
      var_i0 -= var_i1;
      var_p2 = var_i0;
      var_i1 = var_p0;
      var_l4 = var_i1;
      var_i2 = var_l4;
      var_i3 = 10u;
      var_i2 = DIV_U(var_i2, var_i3);
      var_p0 = var_i2;
      var_i3 = 4294967286u;
      var_i2 *= var_i3;
      var_i1 += var_i2;
      var_i2 = 48u;
      var_i1 += var_i2;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l5 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L3;}
      var_i0 = var_l4;
      var_i1 = 9u;
      var_i0 = var_i0 > var_i1;
      if (var_i0) {goto var_L3;}
  }
  var_i0 = var_p1;
  var_i1 = var_l6;
  var_i2 = var_p2;
  var_i1 -= var_i2;
  var_p0 = var_i1;
  var_i2 = 2u;
  var_i1 = I32_DIV_S(var_i1, var_i2);
  var_l4 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = 2u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {goto var_B4;}
  var_i0 = var_l4;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  var_i0 = var_l4;
  var_i1 = 3u;
  var_i0 &= var_i1;
  var_l5 = var_i0;
  if (var_i0) {
    var_i0 = 0u;
    var_p0 = var_i0;
    var_L6: 
      var_i0 = var_l3;
      var_i1 = var_p2;
      var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p2;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_p2 = var_i0;
      var_i0 = var_l3;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_l3 = var_i0;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i0 = var_p0;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p0 = var_i0;
      var_i1 = var_l5;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L6;}
  }
  var_i0 = var_p1;
  var_i1 = 3u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B4;}
  var_L7: 
    var_i0 = var_l3;
    var_i1 = var_p2;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = var_p2;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 2u);
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_p2;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_p2;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 6u);
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 6u, var_i1);
    var_i0 = var_p2;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i0 = var_l3;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i0 = var_l4;
    var_i1 = 4u;
    var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
    var_p0 = var_i0;
    var_i0 = var_l4;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l4 = var_i0;
    var_i0 = var_p0;
    if (var_i0) {goto var_L7;}
  var_B4:;
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f46698(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u64 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0, var_j1, var_j2;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l2 = var_j1;
  var_j2 = 1000000000ull;
  var_j1 = DIV_U(var_j1, var_j2);
  var_l3 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_j0 = var_l2;
  var_j1 = var_l3;
  var_j2 = 1000000000ull;
  var_j1 *= var_j2;
  var_j0 -= var_j1;
  var_i0 = (u32)(var_j0);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46699(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  u64 var_j0, var_j1;
  var_j0 = var_p0;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_i0 = (u32)(var_j0);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f46700(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  u64 var_j0;
  var_j0 = var_p0;
  var_i0 = (u32)(var_j0);
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f46701(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B3;}
  var_L4: 
    var_i0 = var_l3;
    var_i1 = 1u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = var_l4;
    var_i0 += var_i1;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
    var_i0 = var_l3;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_p1;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L4;}
  var_i0 = var_p1;
  var_l3 = var_i0;
  goto var_B2;
  var_B3:;
  var_i0 = var_p1;
  var_i1 = var_l3;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_B2:;
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = var_l4;
  var_i0 += var_i1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 52u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {goto var_B1;}
  var_L6: 
    var_i0 = var_p1;
    var_p2 = var_i0;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
    if (var_i0) {goto var_B5;}
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_p1 = var_i0;
    var_i1 = 1u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = var_l4;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i1 = 57u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_L6;}
  var_i0 = var_l3;
  var_i1 = var_l5;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  goto var_B0;
  var_B5:;
  var_i0 = var_p0;
  var_i1 = 49u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 1u;
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  goto var_B0;
  var_B1:;
  var_i0 = var_l3;
  var_i1 = 31u;
  var_i0 = (u32)((s32)var_i0 >> (var_i1 & 31));
  var_i1 = var_l3;
  var_i0 &= var_i1;
  var_l5 = var_i0;
  var_i0 = var_l3;
  var_p1 = var_i0;
  var_L7: 
    var_i0 = var_p1;
    var_p2 = var_i0;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
    if (var_i0) {
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p1 = var_i0;
      var_i1 = 1u;
      var_i0 <<= (var_i1 & 31);
      var_i1 = var_l4;
      var_i0 += var_i1;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 48u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_L7;}
      goto var_B0;
    }
  var_i0 = var_l5;
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_j1);
  var_i0 = 0u;
  var_p2 = var_i0;
  var_B0:;
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = var_l4;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}

