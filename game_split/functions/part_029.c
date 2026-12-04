#include "../game_internal.h"

void w2c_ThePixelsAreAlive_f7702(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583251u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808008u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789360u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793628u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793776u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583251u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3793776u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 3793628u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3803100u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p1;
  } else {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3789360u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = 3808008u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f28549(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7703(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7702(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7704(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
  w2c_ThePixelsAreAlive_f7702(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f7705(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583252u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583252u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f7706(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583252u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583252u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f7707(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583253u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808012u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583253u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l8 = var_i0;
  var_i0 = var_p5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l6 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l9 = var_i0;
  var_i1 = var_l8;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
    var_l8 = var_i0;
    var_i1 = 1u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l9 = var_i0;
      var_i0 = var_p5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l6 = var_i0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
      var_l8 = var_i0;
    }
    var_i0 = var_p0;
    var_i1 = var_l9;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = var_l8;
    var_i3 = 1u;
    var_i2 &= var_i3;
    if (var_i2) {
      var_i2 = var_l6;
    } else {
      var_i2 = var_l6;
      var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    w2c_ThePixelsAreAlive_f7700(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p5 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B5;}
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = var_l6;
  var_i1 = var_p5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_l8 = var_i1;
  var_i0 += var_i1;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l8;
  var_i0 += var_i1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p5;
  var_i2 = 6u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p3;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_l7;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l7;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808012u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = var_l7;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l7;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = var_p4;
  w2c_ThePixelsAreAlive_f28558(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7708(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_l6;
  var_i4 = 4294967232u;
  var_i3 -= var_i4;
  var_i4 = var_l6;
  var_i5 = var_p5;
  w2c_ThePixelsAreAlive_f7707(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7709(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0, var_l12 = 0, var_l13 = 0, var_l14 = 0;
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
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583254u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808020u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3808028u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583254u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l6 = var_i0;
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l3;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808020u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = var_l4;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_l4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f28562(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i1 = var_l5;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    if (var_i0) {
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
      var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
    }
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_l3 = var_i1;
    var_i0 += var_i1;
    var_i1 = var_l6;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l3;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l5;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l9 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l10 = var_j0;
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l5;
    var_i2 = 6u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l9 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l10 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    var_l11 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
    var_l12 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
    var_l13 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
    var_l14 = var_j0;
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i2 = 6u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l14;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l13;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l12;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l11;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_p2 = var_i0;
    var_i0 = var_l4;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l4;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_l6;
    var_i2 = var_l7;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l4;
    var_i1 = var_l4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_l8 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 3808028u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = var_l4;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p2;
    var_i1 = var_l4;
    var_i2 = var_p1;
    var_i3 = var_l3;
    w2c_ThePixelsAreAlive_f28557(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_l5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_l5;
  var_i2 = 6u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p0 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_p0;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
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
  var_i0 = var_l4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B1:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7710(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  w2c_ThePixelsAreAlive_f7709(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7711(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p4 = var_i0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i2 = 6u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p2;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7712(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_p1;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p4 = var_i0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = var_p1;
  var_i2 = 6u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p2;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7713(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7709(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7714(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7709(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7715(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4583255u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808016u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583255u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 2u;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l2;
  } else {
    var_i2 = var_l2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
  w2c_ThePixelsAreAlive_f7700(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l2 = var_i0;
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
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 0u;
  var_i2 = var_l2;
  var_i3 = var_p1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 12u);
  var_p1 = var_i3;
  var_i4 = var_p1;
  var_i5 = var_l2;
  var_i4 = (u32)((s32)var_i4 > (s32)var_i5);
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_p1 = var_i2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 3808016u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f2368(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7716(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7715(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7717(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583256u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583256u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L2: 
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p3;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p3 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l5 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l7 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l5;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l7;
        var_i1 = var_l5;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p3;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p3;
      var_i2 = var_l6;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7718(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583256u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583256u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = 12u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_L2: 
      var_i0 = var_p3;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p0 = var_i0;
      var_i1 = var_l5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p0;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p0 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l4 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l4;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l8;
        var_i1 = var_l4;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p0;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p0;
      var_i2 = var_l7;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7719(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4583257u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3823884u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3823920u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583257u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 3823920u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = 3823884u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l3 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l3;
  } else {
    var_i2 = var_l3;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_p2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_p2;
  } else {
    var_i2 = var_p2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7720(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i2 = var_p2;
  w2c_ThePixelsAreAlive_f7719(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7721(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583258u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808008u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789360u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793628u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793776u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583258u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3793776u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 3793628u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3803100u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p1;
  } else {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3789360u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = 3808008u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f28549(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7722(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7721(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7723(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
  w2c_ThePixelsAreAlive_f7721(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f7724(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583259u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583259u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f7725(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583259u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583259u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f7726(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583260u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808012u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583260u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l8 = var_i0;
  var_i0 = var_p5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l6 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l9 = var_i0;
  var_i1 = var_l8;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
    var_l8 = var_i0;
    var_i1 = 1u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l9 = var_i0;
      var_i0 = var_p5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l6 = var_i0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
      var_l8 = var_i0;
    }
    var_i0 = var_p0;
    var_i1 = var_l9;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = var_l8;
    var_i3 = 1u;
    var_i2 &= var_i3;
    if (var_i2) {
      var_i2 = var_l6;
    } else {
      var_i2 = var_l6;
      var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    w2c_ThePixelsAreAlive_f7719(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p5 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B5;}
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = var_l6;
  var_i1 = var_p5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_l8 = var_i1;
  var_i0 += var_i1;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l8;
  var_i0 += var_i1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p5;
  var_i2 = 48u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_l7;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l7;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808012u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = var_l7;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l7;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = var_p4;
  w2c_ThePixelsAreAlive_f28558(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7727(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 80u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_l6;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_l6;
  var_i4 = 48u;
  var_i3 += var_i4;
  var_i4 = var_l6;
  var_i5 = var_p5;
  w2c_ThePixelsAreAlive_f7726(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 80u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7728(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0, var_l12 = 0;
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
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583261u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808020u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3808028u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583261u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l6 = var_i0;
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l3;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808020u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = var_l4;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_l4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f28562(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i1 = var_l5;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    if (var_i0) {
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
      var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
    }
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_l3 = var_i1;
    var_i0 += var_i1;
    var_i1 = var_l6;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l3;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l5;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l9 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l10 = var_j0;
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l5;
    var_i2 = 48u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l9 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l10 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    var_l11 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
    var_l12 = var_j0;
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i2 = 48u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l12;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l11;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_p2 = var_i0;
    var_i0 = var_l4;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l4;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_l6;
    var_i2 = var_l7;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l4;
    var_i1 = var_l4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_l8 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 3808028u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = var_l4;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p2;
    var_i1 = var_l4;
    var_i2 = var_p1;
    var_i3 = var_l3;
    w2c_ThePixelsAreAlive_f28557(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_l5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_l5;
  var_i2 = 48u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_p0 = var_i0;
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
  var_i0 = var_l4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B1:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7729(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  w2c_ThePixelsAreAlive_f7728(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7730(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p4 = var_i0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i2 = 48u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7731(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_p1;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p4 = var_i0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = var_p1;
  var_i2 = 48u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7732(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7728(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7733(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7728(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7734(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4583262u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808016u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583262u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 2u;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l2;
  } else {
    var_i2 = var_l2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
  w2c_ThePixelsAreAlive_f7719(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l2 = var_i0;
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
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 0u;
  var_i2 = var_l2;
  var_i3 = var_p1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 12u);
  var_p1 = var_i3;
  var_i4 = var_p1;
  var_i5 = var_l2;
  var_i4 = (u32)((s32)var_i4 > (s32)var_i5);
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_p1 = var_i2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 3808016u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f2368(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7735(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7734(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7736(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583263u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583263u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L2: 
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p3;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p3 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l5 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l7 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l5;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l7;
        var_i1 = var_l5;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p3;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p3;
      var_i2 = var_l6;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7737(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583263u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583263u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = 12u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_L2: 
      var_i0 = var_p3;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p0 = var_i0;
      var_i1 = var_l5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p0;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p0 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l4 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l4;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l8;
        var_i1 = var_l4;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p0;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p0;
      var_i2 = var_l7;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7738(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4583264u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3823884u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3823920u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583264u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 3823920u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = 3823884u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l3 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l3;
  } else {
    var_i2 = var_l3;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_p2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_p2;
  } else {
    var_i2 = var_p2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7739(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i2 = var_p2;
  w2c_ThePixelsAreAlive_f7738(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7740(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583265u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808008u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789360u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793628u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793776u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583265u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3793776u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 3793628u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3803100u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p1;
  } else {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3789360u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = 3808008u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f28549(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7741(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7740(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7742(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
  w2c_ThePixelsAreAlive_f7740(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f7743(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583266u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583266u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f7744(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583266u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583266u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f7745(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l8 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583267u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808012u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583267u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l7 = var_i0;
  var_i0 = var_p5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l6 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l9 = var_i0;
  var_i1 = var_l7;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
    var_l7 = var_i0;
    var_i1 = 1u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l9 = var_i0;
      var_i0 = var_p5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l6 = var_i0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
      var_l7 = var_i0;
    }
    var_i0 = var_p0;
    var_i1 = var_l9;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = var_l7;
    var_i3 = 1u;
    var_i2 &= var_i3;
    if (var_i2) {
      var_i2 = var_l6;
    } else {
      var_i2 = var_l6;
      var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    w2c_ThePixelsAreAlive_f7738(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p5 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B5;}
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = var_l6;
  var_i1 = var_p5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_l7 = var_i1;
  var_i0 += var_i1;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l7;
  var_i0 += var_i1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p5;
  var_i1 = 5u;
  var_i0 <<= (var_i1 & 31);
  var_l7 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_l7;
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_l8;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l8;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l8;
  var_i1 = var_l8;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808012u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l8;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l8;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = var_p3;
  w2c_ThePixelsAreAlive_f28558(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l8;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7746(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_l6;
  var_i4 = 32u;
  var_i3 += var_i4;
  var_i4 = var_l6;
  var_i5 = var_p5;
  w2c_ThePixelsAreAlive_f7745(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7747(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0, var_l11 = 0, var_l12 = 0;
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
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583268u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808020u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3808028u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583268u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l6 = var_i0;
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l3;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808020u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = var_l4;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_l4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f28562(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i1 = var_l5;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    if (var_i0) {
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
      var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
    }
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_l3 = var_i1;
    var_i0 += var_i1;
    var_i1 = var_l6;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l3;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l5;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_l8 = var_i1;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l10 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l11 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l12 = var_j0;
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_l9 = var_i1;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l12;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l11;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l8;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l10 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l11 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l12 = var_j0;
    var_i0 = var_l3;
    var_i1 = var_l9;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l12;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l11;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_p2 = var_i0;
    var_i0 = var_l4;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l4;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_l6;
    var_i2 = var_l7;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l4;
    var_i1 = var_l4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_l10 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 3808028u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = var_l4;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p2;
    var_i1 = var_l4;
    var_i2 = var_p1;
    var_i3 = var_l3;
    w2c_ThePixelsAreAlive_f28557(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_l5;
  var_i1 = 5u;
  var_i0 <<= (var_i1 & 31);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 += var_i1;
  var_l5 = var_i0;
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
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_p0 = var_i0;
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
  var_i0 = var_l4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B1:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7748(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  w2c_ThePixelsAreAlive_f7747(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7749(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p1;
  var_i1 = 5u;
  var_i0 <<= (var_i1 & 31);
  var_p4 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p4;
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7750(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p1;
  var_i1 = 5u;
  var_i0 <<= (var_i1 & 31);
  var_p4 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = var_p4;
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7751(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7747(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7752(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7747(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7753(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4583269u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808016u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583269u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 2u;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l2;
  } else {
    var_i2 = var_l2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
  w2c_ThePixelsAreAlive_f7738(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l2 = var_i0;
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
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 0u;
  var_i2 = var_l2;
  var_i3 = var_p1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 12u);
  var_p1 = var_i3;
  var_i4 = var_p1;
  var_i5 = var_l2;
  var_i4 = (u32)((s32)var_i4 > (s32)var_i5);
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_p1 = var_i2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 3808016u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f2368(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7754(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7753(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7755(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583270u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583270u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L2: 
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p3;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p3 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l5 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l7 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l5;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l7;
        var_i1 = var_l5;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p3;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p3;
      var_i2 = var_l6;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7756(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583270u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583270u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = 12u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_L2: 
      var_i0 = var_p3;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p0 = var_i0;
      var_i1 = var_l5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p0;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p0 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l4 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l4;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l8;
        var_i1 = var_l4;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p0;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p0;
      var_i2 = var_l7;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7757(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4583271u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3823884u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3823920u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583271u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 3823920u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = 3823884u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l3 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l3;
  } else {
    var_i2 = var_l3;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_p2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_p2;
  } else {
    var_i2 = var_p2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7758(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i2 = var_p2;
  w2c_ThePixelsAreAlive_f7757(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7759(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583272u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808008u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789360u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793628u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793776u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583272u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3793776u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 3793628u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3803100u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p1;
  } else {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3789360u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = 3808008u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f28549(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7760(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7759(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7761(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
  w2c_ThePixelsAreAlive_f7759(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f7762(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583273u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583273u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f7763(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583273u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583273u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f7764(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583274u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808012u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583274u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l8 = var_i0;
  var_i0 = var_p5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l6 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l9 = var_i0;
  var_i1 = var_l8;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
    var_l8 = var_i0;
    var_i1 = 1u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l9 = var_i0;
      var_i0 = var_p5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l6 = var_i0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
      var_l8 = var_i0;
    }
    var_i0 = var_p0;
    var_i1 = var_l9;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = var_l8;
    var_i3 = 1u;
    var_i2 &= var_i3;
    if (var_i2) {
      var_i2 = var_l6;
    } else {
      var_i2 = var_l6;
      var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    w2c_ThePixelsAreAlive_f7757(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p5 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B5;}
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = var_l6;
  var_i1 = var_p5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_l8 = var_i1;
  var_i0 += var_i1;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l8;
  var_i0 += var_i1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p5;
  var_i2 = 80u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p4;
  var_i2 = 80u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_l7;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l7;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808012u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l7;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l7;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = var_p3;
  w2c_ThePixelsAreAlive_f28558(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7765(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 112u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_l6;
  var_i4 = var_p4;
  var_i5 = 80u;
  var_i3 = w2c_ThePixelsAreAlive_f443(instance, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i3;
  var_i4 = 80u;
  var_i3 += var_i4;
  var_i4 = var_l6;
  var_i5 = var_p5;
  w2c_ThePixelsAreAlive_f7764(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 112u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7766(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0, var_l9 = 0, var_l10 = 0;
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
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583275u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808020u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3808028u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583275u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l6 = var_i0;
  var_i0 = var_l3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l4;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808020u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_l3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f28562(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i1 = var_l5;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    if (var_i0) {
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
      var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
    }
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_l4 = var_i1;
    var_i0 += var_i1;
    var_i1 = var_l6;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l4;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_l5;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l9 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l10 = var_j0;
    var_i0 = var_l4;
    var_i1 = var_p1;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_p1;
    var_i2 = 80u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 80u;
    var_i2 *= var_i3;
    var_i1 += var_i2;
    var_i2 = 80u;
    var_i0 = w2c_ThePixelsAreAlive_f507(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_p2 = var_i0;
    var_i0 = var_l3;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_l6;
    var_i2 = var_l7;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_l8 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 3808028u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = var_l3;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p2;
    var_i1 = var_l3;
    var_i2 = var_p1;
    var_i3 = var_l4;
    w2c_ThePixelsAreAlive_f28557(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_l5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_l5;
  var_i2 = 80u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 80u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B1:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7767(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  w2c_ThePixelsAreAlive_f7766(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7768(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p4 = var_i0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i2 = 80u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 80u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7769(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_p1;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p4 = var_i0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = var_p1;
  var_i2 = 80u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 80u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7770(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7766(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7771(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7766(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7772(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4583276u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808016u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583276u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 2u;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l2;
  } else {
    var_i2 = var_l2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
  w2c_ThePixelsAreAlive_f7757(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l2 = var_i0;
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
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 0u;
  var_i2 = var_l2;
  var_i3 = var_p1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 12u);
  var_p1 = var_i3;
  var_i4 = var_p1;
  var_i5 = var_l2;
  var_i4 = (u32)((s32)var_i4 > (s32)var_i5);
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_p1 = var_i2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 3808016u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f2368(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7773(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7772(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7774(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583277u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583277u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L2: 
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p3;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p3 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l5 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l7 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l5;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l7;
        var_i1 = var_l5;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p3;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p3;
      var_i2 = var_l6;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7775(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583277u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583277u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = 12u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_L2: 
      var_i0 = var_p3;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p0 = var_i0;
      var_i1 = var_l5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p0;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p0 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l4 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l4;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l8;
        var_i1 = var_l4;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p0;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p0;
      var_i2 = var_l7;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7776(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4583278u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3823884u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3823920u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583278u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 3823920u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = 3823884u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l3 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l3;
  } else {
    var_i2 = var_l3;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_p2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_p2;
  } else {
    var_i2 = var_p2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7777(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i2 = var_p2;
  w2c_ThePixelsAreAlive_f7776(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7778(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583279u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808008u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789360u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793628u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793776u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583279u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3793776u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 3793628u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3803100u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p1;
  } else {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3789360u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = 3808008u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f28549(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7779(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7778(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7780(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
  w2c_ThePixelsAreAlive_f7778(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f7781(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583280u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583280u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f7782(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583280u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583280u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f7783(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583281u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808012u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583281u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l8 = var_i0;
  var_i0 = var_p5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l6 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l9 = var_i0;
  var_i1 = var_l8;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
    var_l8 = var_i0;
    var_i1 = 1u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l9 = var_i0;
      var_i0 = var_p5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l6 = var_i0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
      var_l8 = var_i0;
    }
    var_i0 = var_p0;
    var_i1 = var_l9;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = var_l8;
    var_i3 = 1u;
    var_i2 &= var_i3;
    if (var_i2) {
      var_i2 = var_l6;
    } else {
      var_i2 = var_l6;
      var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    w2c_ThePixelsAreAlive_f7776(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p5 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B5;}
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = var_l6;
  var_i1 = var_p5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_l8 = var_i1;
  var_i0 += var_i1;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l8;
  var_i0 += var_i1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p5;
  var_i2 = 6u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p3;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_l7;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l7;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808012u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = var_l7;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l7;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = var_p4;
  w2c_ThePixelsAreAlive_f28558(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7784(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_l6;
  var_i4 = 4294967232u;
  var_i3 -= var_i4;
  var_i4 = var_l6;
  var_i5 = var_p5;
  w2c_ThePixelsAreAlive_f7783(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7785(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0, var_l12 = 0, var_l13 = 0, var_l14 = 0;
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
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583282u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808020u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3808028u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583282u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l6 = var_i0;
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l3;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808020u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = var_l4;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_l4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f28562(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i1 = var_l5;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    if (var_i0) {
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
      var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
    }
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_l3 = var_i1;
    var_i0 += var_i1;
    var_i1 = var_l6;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l3;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l5;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l9 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l10 = var_j0;
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l5;
    var_i2 = 6u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l9 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l10 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    var_l11 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
    var_l12 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
    var_l13 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
    var_l14 = var_j0;
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i2 = 6u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l14;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l13;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l12;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l11;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_p2 = var_i0;
    var_i0 = var_l4;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l4;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_l6;
    var_i2 = var_l7;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l4;
    var_i1 = var_l4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_l8 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 3808028u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = var_l4;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p2;
    var_i1 = var_l4;
    var_i2 = var_p1;
    var_i3 = var_l3;
    w2c_ThePixelsAreAlive_f28557(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_l5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_l5;
  var_i2 = 6u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p0 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_p0;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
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
  var_i0 = var_l4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B1:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7786(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  w2c_ThePixelsAreAlive_f7785(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7787(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7785(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7788(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7785(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7789(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4583283u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808016u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583283u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 2u;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l2;
  } else {
    var_i2 = var_l2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
  w2c_ThePixelsAreAlive_f7776(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l2 = var_i0;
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
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 0u;
  var_i2 = var_l2;
  var_i3 = var_p1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 12u);
  var_p1 = var_i3;
  var_i4 = var_p1;
  var_i5 = var_l2;
  var_i4 = (u32)((s32)var_i4 > (s32)var_i5);
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_p1 = var_i2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 3808016u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f2368(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7790(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7789(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7791(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583284u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583284u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L2: 
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p3;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p3 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l5 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l7 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l5;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l7;
        var_i1 = var_l5;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p3;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p3;
      var_i2 = var_l6;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7792(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583284u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583284u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = 12u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_L2: 
      var_i0 = var_p3;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p0 = var_i0;
      var_i1 = var_l5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p0;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p0 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l4 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l4;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l8;
        var_i1 = var_l4;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p0;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p0;
      var_i2 = var_l7;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7793(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4583285u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3823884u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3823920u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583285u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 3823920u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = 3823884u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l3 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l3;
  } else {
    var_i2 = var_l3;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_p2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_p2;
  } else {
    var_i2 = var_p2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7794(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i2 = var_p2;
  w2c_ThePixelsAreAlive_f7793(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7795(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583286u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808008u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789360u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793628u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793776u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583286u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3793776u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 3793628u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3803100u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p1;
  } else {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3789360u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = 3808008u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f28549(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7796(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7795(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7797(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
  w2c_ThePixelsAreAlive_f7795(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f7798(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583287u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583287u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f7799(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583287u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583287u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f7800(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l8 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583288u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808012u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583288u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l7 = var_i0;
  var_i0 = var_p5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l6 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l9 = var_i0;
  var_i1 = var_l7;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
    var_l7 = var_i0;
    var_i1 = 1u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l9 = var_i0;
      var_i0 = var_p5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l6 = var_i0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
      var_l7 = var_i0;
    }
    var_i0 = var_p0;
    var_i1 = var_l9;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = var_l7;
    var_i3 = 1u;
    var_i2 &= var_i3;
    if (var_i2) {
      var_i2 = var_l6;
    } else {
      var_i2 = var_l6;
      var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    w2c_ThePixelsAreAlive_f7793(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p5 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B5;}
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = var_l6;
  var_i1 = var_p5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_l7 = var_i1;
  var_i0 += var_i1;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l7;
  var_i0 += var_i1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p5;
  var_i1 = 5u;
  var_i0 <<= (var_i1 & 31);
  var_l7 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_l7;
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_l8;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l8;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l8;
  var_i1 = var_l8;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808012u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l8;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l8;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = var_p3;
  w2c_ThePixelsAreAlive_f28558(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l8;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7801(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_l6;
  var_i4 = 32u;
  var_i3 += var_i4;
  var_i4 = var_l6;
  var_i5 = var_p5;
  w2c_ThePixelsAreAlive_f7800(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7802(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0, var_l11 = 0, var_l12 = 0;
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
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583289u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808020u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3808028u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583289u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l6 = var_i0;
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l3;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808020u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = var_l4;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_l4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f28562(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i1 = var_l5;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    if (var_i0) {
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
      var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
    }
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_l3 = var_i1;
    var_i0 += var_i1;
    var_i1 = var_l6;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l3;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l5;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_l8 = var_i1;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l10 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l11 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l12 = var_j0;
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_l9 = var_i1;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l12;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l11;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l8;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l10 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l11 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l12 = var_j0;
    var_i0 = var_l3;
    var_i1 = var_l9;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l12;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l11;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_p2 = var_i0;
    var_i0 = var_l4;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l4;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_l6;
    var_i2 = var_l7;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l4;
    var_i1 = var_l4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_l10 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 3808028u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = var_l4;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p2;
    var_i1 = var_l4;
    var_i2 = var_p1;
    var_i3 = var_l3;
    w2c_ThePixelsAreAlive_f28557(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_l5;
  var_i1 = 5u;
  var_i0 <<= (var_i1 & 31);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 += var_i1;
  var_l5 = var_i0;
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
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_p0 = var_i0;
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
  var_i0 = var_l4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B1:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7803(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  w2c_ThePixelsAreAlive_f7802(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7804(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7802(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7805(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7802(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7806(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4583290u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808016u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583290u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 2u;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l2;
  } else {
    var_i2 = var_l2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
  w2c_ThePixelsAreAlive_f7793(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l2 = var_i0;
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
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 0u;
  var_i2 = var_l2;
  var_i3 = var_p1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 12u);
  var_p1 = var_i3;
  var_i4 = var_p1;
  var_i5 = var_l2;
  var_i4 = (u32)((s32)var_i4 > (s32)var_i5);
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_p1 = var_i2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 3808016u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f2368(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7807(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7806(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7808(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583291u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583291u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L2: 
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p3;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p3 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l5 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l7 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l5;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l7;
        var_i1 = var_l5;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p3;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p3;
      var_i2 = var_l6;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7809(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583291u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583291u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = 12u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_L2: 
      var_i0 = var_p3;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p0 = var_i0;
      var_i1 = var_l5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p0;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p0 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l4 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l4;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l8;
        var_i1 = var_l4;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p0;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p0;
      var_i2 = var_l7;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7810(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4583292u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3823884u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3823920u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583292u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 3823920u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = 3823884u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l3 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l3;
  } else {
    var_i2 = var_l3;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_p2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_p2;
  } else {
    var_i2 = var_p2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7811(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i2 = var_p2;
  w2c_ThePixelsAreAlive_f7810(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7812(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583293u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808008u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789360u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793628u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793776u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583293u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3793776u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 3793628u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3803100u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p1;
  } else {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3789360u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = 3808008u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f28549(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7813(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7812(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7814(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
  w2c_ThePixelsAreAlive_f7812(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f7815(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583294u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583294u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f7816(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583294u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583294u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f7817(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583295u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808012u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583295u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l8 = var_i0;
  var_i0 = var_p5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l6 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l9 = var_i0;
  var_i1 = var_l8;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
    var_l8 = var_i0;
    var_i1 = 1u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l9 = var_i0;
      var_i0 = var_p5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l6 = var_i0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
      var_l8 = var_i0;
    }
    var_i0 = var_p0;
    var_i1 = var_l9;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = var_l8;
    var_i3 = 1u;
    var_i2 &= var_i3;
    if (var_i2) {
      var_i2 = var_l6;
    } else {
      var_i2 = var_l6;
      var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    w2c_ThePixelsAreAlive_f7810(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p5 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B5;}
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = var_l6;
  var_i1 = var_p5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_l8 = var_i1;
  var_i0 += var_i1;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l8;
  var_i0 += var_i1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p5;
  var_i2 = 4u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_l7;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l7;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808012u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l7;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l7;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = var_p3;
  w2c_ThePixelsAreAlive_f28558(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7818(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_l6;
  var_i4 = 16u;
  var_i3 += var_i4;
  var_i4 = var_l6;
  var_i5 = var_p5;
  w2c_ThePixelsAreAlive_f7817(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7819(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0, var_l9 = 0, var_l10 = 0;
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
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583296u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808020u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3808028u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583296u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l6 = var_i0;
  var_i0 = var_l3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l4;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808020u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_l3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f28562(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i1 = var_l5;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    if (var_i0) {
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
      var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
    }
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_l4 = var_i1;
    var_i0 += var_i1;
    var_i1 = var_l6;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l4;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_l5;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l9 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l10 = var_j0;
    var_i0 = var_l4;
    var_i1 = var_p1;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l5;
    var_i2 = 4u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 4u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p2;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_p2 = var_i0;
    var_i0 = var_l3;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_l6;
    var_i2 = var_l7;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_l8 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 3808028u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = var_l3;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p2;
    var_i1 = var_l3;
    var_i2 = var_p1;
    var_i3 = var_l4;
    w2c_ThePixelsAreAlive_f28557(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_l5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_l5;
  var_i2 = 4u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p0 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l3;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B1:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7820(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  w2c_ThePixelsAreAlive_f7819(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7821(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p4 = var_i0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i2 = 4u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7822(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_p1;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p4 = var_i0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = var_p1;
  var_i2 = 4u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7823(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7819(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7824(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7819(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7825(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4583297u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808016u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583297u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 2u;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l2;
  } else {
    var_i2 = var_l2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
  w2c_ThePixelsAreAlive_f7810(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l2 = var_i0;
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
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 0u;
  var_i2 = var_l2;
  var_i3 = var_p1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 12u);
  var_p1 = var_i3;
  var_i4 = var_p1;
  var_i5 = var_l2;
  var_i4 = (u32)((s32)var_i4 > (s32)var_i5);
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_p1 = var_i2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 3808016u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f2368(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7826(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7825(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7827(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583298u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583298u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L2: 
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p3;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p3 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l5 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l7 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l5;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l7;
        var_i1 = var_l5;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p3;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p3;
      var_i2 = var_l6;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7828(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583298u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583298u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = 12u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_L2: 
      var_i0 = var_p3;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p0 = var_i0;
      var_i1 = var_l5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p0;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p0 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l4 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l4;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l8;
        var_i1 = var_l4;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p0;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p0;
      var_i2 = var_l7;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7829(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4583299u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3823884u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3823920u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583299u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 3823920u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = 3823884u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l3 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l3;
  } else {
    var_i2 = var_l3;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_p2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_p2;
  } else {
    var_i2 = var_p2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7830(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i2 = var_p2;
  w2c_ThePixelsAreAlive_f7829(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7831(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583300u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808008u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789360u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793628u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793776u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583300u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3793776u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 3793628u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3803100u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p1;
  } else {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3789360u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = 3808008u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f28549(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7832(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7831(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7833(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
  w2c_ThePixelsAreAlive_f7831(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f7834(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583301u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583301u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f7835(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583301u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583301u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f7836(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l8 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583302u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808012u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583302u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l7 = var_i0;
  var_i0 = var_p5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l6 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l9 = var_i0;
  var_i1 = var_l7;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
    var_l7 = var_i0;
    var_i1 = 1u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l9 = var_i0;
      var_i0 = var_p5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l6 = var_i0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
      var_l7 = var_i0;
    }
    var_i0 = var_p0;
    var_i1 = var_l9;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = var_l7;
    var_i3 = 1u;
    var_i2 &= var_i3;
    if (var_i2) {
      var_i2 = var_l6;
    } else {
      var_i2 = var_l6;
      var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    w2c_ThePixelsAreAlive_f7829(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p5 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B5;}
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = var_l6;
  var_i1 = var_p5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_l7 = var_i1;
  var_i0 += var_i1;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l7;
  var_i0 += var_i1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p5;
  var_i1 = 5u;
  var_i0 <<= (var_i1 & 31);
  var_l7 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_l7;
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_l8;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l8;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l8;
  var_i1 = var_l8;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808012u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l8;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l8;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = var_p3;
  w2c_ThePixelsAreAlive_f28558(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l8;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7837(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_l6;
  var_i4 = 32u;
  var_i3 += var_i4;
  var_i4 = var_l6;
  var_i5 = var_p5;
  w2c_ThePixelsAreAlive_f7836(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7838(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0, var_l11 = 0, var_l12 = 0;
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
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583303u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808020u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3808028u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583303u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l6 = var_i0;
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l3;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808020u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = var_l4;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_l4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f28562(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i1 = var_l5;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    if (var_i0) {
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
      var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
    }
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_l3 = var_i1;
    var_i0 += var_i1;
    var_i1 = var_l6;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l3;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l5;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_l8 = var_i1;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l10 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l11 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l12 = var_j0;
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_l9 = var_i1;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l12;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l11;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l8;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l10 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l11 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l12 = var_j0;
    var_i0 = var_l3;
    var_i1 = var_l9;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l12;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l11;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_p2 = var_i0;
    var_i0 = var_l4;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l4;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_l6;
    var_i2 = var_l7;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l4;
    var_i1 = var_l4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_l10 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 3808028u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = var_l4;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p2;
    var_i1 = var_l4;
    var_i2 = var_p1;
    var_i3 = var_l3;
    w2c_ThePixelsAreAlive_f28557(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_l5;
  var_i1 = 5u;
  var_i0 <<= (var_i1 & 31);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 += var_i1;
  var_l5 = var_i0;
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
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_p0 = var_i0;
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
  var_i0 = var_l4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B1:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7839(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  w2c_ThePixelsAreAlive_f7838(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7840(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7838(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7841(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7838(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7842(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4583304u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808016u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583304u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 2u;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l2;
  } else {
    var_i2 = var_l2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
  w2c_ThePixelsAreAlive_f7829(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l2 = var_i0;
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
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 0u;
  var_i2 = var_l2;
  var_i3 = var_p1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 12u);
  var_p1 = var_i3;
  var_i4 = var_p1;
  var_i5 = var_l2;
  var_i4 = (u32)((s32)var_i4 > (s32)var_i5);
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_p1 = var_i2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 3808016u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f2368(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7843(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7842(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7844(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583305u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583305u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L2: 
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p3;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p3 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l5 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l7 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l5;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l7;
        var_i1 = var_l5;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p3;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p3;
      var_i2 = var_l6;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7845(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583305u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583305u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = 12u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_L2: 
      var_i0 = var_p3;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p0 = var_i0;
      var_i1 = var_l5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p0;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p0 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l4 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l4;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l8;
        var_i1 = var_l4;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p0;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p0;
      var_i2 = var_l7;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7846(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4583306u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3823884u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3823920u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583306u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 3823920u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = 3823884u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l3 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l3;
  } else {
    var_i2 = var_l3;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_p2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_p2;
  } else {
    var_i2 = var_p2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7847(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i2 = var_p2;
  w2c_ThePixelsAreAlive_f7846(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7848(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583307u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808008u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789360u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793628u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793776u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583307u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3793776u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 3793628u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3803100u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p1;
  } else {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3789360u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = 3808008u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f28549(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7849(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7848(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7850(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
  w2c_ThePixelsAreAlive_f7848(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f7851(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583308u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583308u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f7852(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583308u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583308u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f7853(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583309u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808012u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583309u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l8 = var_i0;
  var_i0 = var_p5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l6 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l9 = var_i0;
  var_i1 = var_l8;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
    var_l8 = var_i0;
    var_i1 = 1u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l9 = var_i0;
      var_i0 = var_p5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l6 = var_i0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
      var_l8 = var_i0;
    }
    var_i0 = var_p0;
    var_i1 = var_l9;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = var_l8;
    var_i3 = 1u;
    var_i2 &= var_i3;
    if (var_i2) {
      var_i2 = var_l6;
    } else {
      var_i2 = var_l6;
      var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    w2c_ThePixelsAreAlive_f7846(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p5 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B5;}
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = var_l6;
  var_i1 = var_p5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_l8 = var_i1;
  var_i0 += var_i1;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l8;
  var_i0 += var_i1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p5;
  var_i2 = 4u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_l7;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l7;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808012u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l7;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l7;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = var_p3;
  w2c_ThePixelsAreAlive_f28558(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7854(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_l6;
  var_i4 = 16u;
  var_i3 += var_i4;
  var_i4 = var_l6;
  var_i5 = var_p5;
  w2c_ThePixelsAreAlive_f7853(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7855(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0, var_l9 = 0, var_l10 = 0;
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
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583310u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808020u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3808028u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583310u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l6 = var_i0;
  var_i0 = var_l3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l4;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808020u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_l3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f28562(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i1 = var_l5;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    if (var_i0) {
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
      var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
    }
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_l4 = var_i1;
    var_i0 += var_i1;
    var_i1 = var_l6;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l4;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_l5;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l9 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l10 = var_j0;
    var_i0 = var_l4;
    var_i1 = var_p1;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l5;
    var_i2 = 4u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 4u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p2;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_p2 = var_i0;
    var_i0 = var_l3;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_l6;
    var_i2 = var_l7;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_l8 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 3808028u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = var_l3;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p2;
    var_i1 = var_l3;
    var_i2 = var_p1;
    var_i3 = var_l4;
    w2c_ThePixelsAreAlive_f28557(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_l5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_l5;
  var_i2 = 4u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p0 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l3;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B1:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7856(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  w2c_ThePixelsAreAlive_f7855(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7857(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7855(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7858(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7855(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7859(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4583311u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808016u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583311u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 2u;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l2;
  } else {
    var_i2 = var_l2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
  w2c_ThePixelsAreAlive_f7846(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l2 = var_i0;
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
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 0u;
  var_i2 = var_l2;
  var_i3 = var_p1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 12u);
  var_p1 = var_i3;
  var_i4 = var_p1;
  var_i5 = var_l2;
  var_i4 = (u32)((s32)var_i4 > (s32)var_i5);
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_p1 = var_i2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 3808016u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f2368(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7860(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7859(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7861(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583312u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583312u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L2: 
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p3;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p3 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l5 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l7 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l5;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l7;
        var_i1 = var_l5;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p3;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p3;
      var_i2 = var_l6;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7862(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583312u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583312u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = 12u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_L2: 
      var_i0 = var_p3;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p0 = var_i0;
      var_i1 = var_l5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p0;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p0 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l4 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l4;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l8;
        var_i1 = var_l4;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p0;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p0;
      var_i2 = var_l7;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7863(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4583313u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3823884u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3823920u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583313u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 3823920u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = 3823884u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l3 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l3;
  } else {
    var_i2 = var_l3;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_p2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_p2;
  } else {
    var_i2 = var_p2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7864(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i2 = var_p2;
  w2c_ThePixelsAreAlive_f7863(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7865(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583314u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808008u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789360u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793628u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793776u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583314u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3793776u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 3793628u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3803100u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p1;
  } else {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3789360u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = 3808008u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f28549(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7866(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7865(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7867(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
  w2c_ThePixelsAreAlive_f7865(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f7868(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583315u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583315u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f7869(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583315u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583315u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f7870(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583316u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808012u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583316u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l8 = var_i0;
  var_i0 = var_p5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l6 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l9 = var_i0;
  var_i1 = var_l8;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
    var_l8 = var_i0;
    var_i1 = 1u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l9 = var_i0;
      var_i0 = var_p5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l6 = var_i0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
      var_l8 = var_i0;
    }
    var_i0 = var_p0;
    var_i1 = var_l9;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = var_l8;
    var_i3 = 1u;
    var_i2 &= var_i3;
    if (var_i2) {
      var_i2 = var_l6;
    } else {
      var_i2 = var_l6;
      var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    w2c_ThePixelsAreAlive_f7863(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p5 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B5;}
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = var_l6;
  var_i1 = var_p5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_l8 = var_i1;
  var_i0 += var_i1;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l8;
  var_i0 += var_i1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p5;
  var_i2 = 96u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p4;
  var_i2 = 96u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_l7;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l7;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808012u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l7;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l7;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = var_p3;
  w2c_ThePixelsAreAlive_f28558(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7871(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 128u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_l6;
  var_i4 = var_p4;
  var_i5 = 96u;
  var_i3 = w2c_ThePixelsAreAlive_f443(instance, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i3;
  var_i4 = 96u;
  var_i3 += var_i4;
  var_i4 = var_l6;
  var_i5 = var_p5;
  w2c_ThePixelsAreAlive_f7870(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 128u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7872(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0, var_l9 = 0, var_l10 = 0;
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
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583317u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808020u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3808028u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583317u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l6 = var_i0;
  var_i0 = var_l3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l4;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808020u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_l3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f28562(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i1 = var_l5;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    if (var_i0) {
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
      var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
    }
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_l4 = var_i1;
    var_i0 += var_i1;
    var_i1 = var_l6;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l4;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_l5;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l9 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l10 = var_j0;
    var_i0 = var_l4;
    var_i1 = var_p1;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_p1;
    var_i2 = 96u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 96u;
    var_i2 *= var_i3;
    var_i1 += var_i2;
    var_i2 = 96u;
    var_i0 = w2c_ThePixelsAreAlive_f507(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_p2 = var_i0;
    var_i0 = var_l3;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_l6;
    var_i2 = var_l7;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_l8 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 3808028u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = var_l3;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p2;
    var_i1 = var_l3;
    var_i2 = var_p1;
    var_i3 = var_l4;
    w2c_ThePixelsAreAlive_f28557(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_l5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_l5;
  var_i2 = 96u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 96u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B1:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7873(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  w2c_ThePixelsAreAlive_f7872(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7874(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p4 = var_i0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i2 = 96u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 96u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7875(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_p1;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p4 = var_i0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = var_p1;
  var_i2 = 96u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 96u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7876(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7872(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7877(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7872(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7878(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4583318u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808016u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583318u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 2u;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l2;
  } else {
    var_i2 = var_l2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
  w2c_ThePixelsAreAlive_f7863(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l2 = var_i0;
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
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 0u;
  var_i2 = var_l2;
  var_i3 = var_p1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 12u);
  var_p1 = var_i3;
  var_i4 = var_p1;
  var_i5 = var_l2;
  var_i4 = (u32)((s32)var_i4 > (s32)var_i5);
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_p1 = var_i2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 3808016u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f2368(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7879(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7878(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7880(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583319u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583319u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L2: 
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p3;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p3 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l5 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l7 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l5;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l7;
        var_i1 = var_l5;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p3;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p3;
      var_i2 = var_l6;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7881(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583319u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583319u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = 12u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_L2: 
      var_i0 = var_p3;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p0 = var_i0;
      var_i1 = var_l5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p0;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p0 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l4 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l4;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l8;
        var_i1 = var_l4;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p0;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p0;
      var_i2 = var_l7;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7882(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4583320u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3823884u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3823920u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583320u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 3823920u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = 3823884u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l3 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l3;
  } else {
    var_i2 = var_l3;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_p2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_p2;
  } else {
    var_i2 = var_p2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7883(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i2 = var_p2;
  w2c_ThePixelsAreAlive_f7882(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7884(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583321u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808008u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789360u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793628u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793776u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583321u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3793776u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 3793628u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3803100u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p1;
  } else {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3789360u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = 3808008u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f28549(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7885(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7884(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7886(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
  w2c_ThePixelsAreAlive_f7884(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f7887(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583322u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583322u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f7888(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583322u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583322u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f7889(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583323u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808012u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583323u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l8 = var_i0;
  var_i0 = var_p5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l6 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l9 = var_i0;
  var_i1 = var_l8;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
    var_l8 = var_i0;
    var_i1 = 1u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l9 = var_i0;
      var_i0 = var_p5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l6 = var_i0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
      var_l8 = var_i0;
    }
    var_i0 = var_p0;
    var_i1 = var_l9;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = var_l8;
    var_i3 = 1u;
    var_i2 &= var_i3;
    if (var_i2) {
      var_i2 = var_l6;
    } else {
      var_i2 = var_l6;
      var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    w2c_ThePixelsAreAlive_f7882(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p5 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B5;}
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = var_l6;
  var_i1 = var_p5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_l8 = var_i1;
  var_i0 += var_i1;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l8;
  var_i0 += var_i1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p5;
  var_i2 = 6u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p3;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_l7;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l7;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808012u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = var_l7;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l7;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = var_p4;
  w2c_ThePixelsAreAlive_f28558(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7890(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_l6;
  var_i4 = 4294967232u;
  var_i3 -= var_i4;
  var_i4 = var_l6;
  var_i5 = var_p5;
  w2c_ThePixelsAreAlive_f7889(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7891(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0, var_l12 = 0, var_l13 = 0, var_l14 = 0;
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
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583324u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808020u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3808028u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583324u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l6 = var_i0;
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l3;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808020u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = var_l4;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_l4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f28562(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i1 = var_l5;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    if (var_i0) {
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
      var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
    }
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_l3 = var_i1;
    var_i0 += var_i1;
    var_i1 = var_l6;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l3;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l5;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l9 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l10 = var_j0;
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l5;
    var_i2 = 6u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l9 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l10 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    var_l11 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
    var_l12 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
    var_l13 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
    var_l14 = var_j0;
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i2 = 6u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l14;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l13;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l12;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l11;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_p2 = var_i0;
    var_i0 = var_l4;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l4;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_l6;
    var_i2 = var_l7;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l4;
    var_i1 = var_l4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_l8 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 3808028u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = var_l4;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p2;
    var_i1 = var_l4;
    var_i2 = var_p1;
    var_i3 = var_l3;
    w2c_ThePixelsAreAlive_f28557(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_l5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_l5;
  var_i2 = 6u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p0 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_p0;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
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
  var_i0 = var_l4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B1:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7892(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  w2c_ThePixelsAreAlive_f7891(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7893(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7891(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7894(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7891(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7895(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4583325u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808016u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583325u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 2u;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l2;
  } else {
    var_i2 = var_l2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
  w2c_ThePixelsAreAlive_f7882(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l2 = var_i0;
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
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 0u;
  var_i2 = var_l2;
  var_i3 = var_p1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 12u);
  var_p1 = var_i3;
  var_i4 = var_p1;
  var_i5 = var_l2;
  var_i4 = (u32)((s32)var_i4 > (s32)var_i5);
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_p1 = var_i2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 3808016u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f2368(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7896(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7895(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7897(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583326u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583326u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L2: 
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p3;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p3 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l5 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l7 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l5;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l7;
        var_i1 = var_l5;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p3;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p3;
      var_i2 = var_l6;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7898(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583326u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583326u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = 12u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_L2: 
      var_i0 = var_p3;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p0 = var_i0;
      var_i1 = var_l5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p0;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p0 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l4 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l4;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l8;
        var_i1 = var_l4;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p0;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p0;
      var_i2 = var_l7;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7899(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4583327u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3823884u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3823920u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583327u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 3823920u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = 3823884u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l3 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l3;
  } else {
    var_i2 = var_l3;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_p2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_p2;
  } else {
    var_i2 = var_p2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7900(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i2 = var_p2;
  w2c_ThePixelsAreAlive_f7899(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7901(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583328u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808008u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789360u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793628u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793776u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583328u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3793776u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 3793628u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3803100u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p1;
  } else {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3789360u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = 3808008u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f28549(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7902(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7901(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7903(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
  w2c_ThePixelsAreAlive_f7901(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f7904(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583329u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583329u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f7905(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583329u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583329u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f7906(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583330u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808012u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583330u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l8 = var_i0;
  var_i0 = var_p5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l6 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l9 = var_i0;
  var_i1 = var_l8;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
    var_l8 = var_i0;
    var_i1 = 1u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l9 = var_i0;
      var_i0 = var_p5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l6 = var_i0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
      var_l8 = var_i0;
    }
    var_i0 = var_p0;
    var_i1 = var_l9;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = var_l8;
    var_i3 = 1u;
    var_i2 &= var_i3;
    if (var_i2) {
      var_i2 = var_l6;
    } else {
      var_i2 = var_l6;
      var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    w2c_ThePixelsAreAlive_f7899(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p5 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B5;}
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = var_l6;
  var_i1 = var_p5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_l8 = var_i1;
  var_i0 += var_i1;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l8;
  var_i0 += var_i1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p5;
  var_i2 = 4u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_l7;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l7;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808012u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l7;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l7;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = var_p3;
  w2c_ThePixelsAreAlive_f28558(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7907(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_l6;
  var_i4 = 16u;
  var_i3 += var_i4;
  var_i4 = var_l6;
  var_i5 = var_p5;
  w2c_ThePixelsAreAlive_f7906(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7908(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0, var_l9 = 0, var_l10 = 0;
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
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583331u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808020u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3808028u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583331u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l6 = var_i0;
  var_i0 = var_l3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l4;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808020u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_l3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f28562(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i1 = var_l5;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    if (var_i0) {
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
      var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
    }
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_l4 = var_i1;
    var_i0 += var_i1;
    var_i1 = var_l6;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l4;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_l5;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l9 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l10 = var_j0;
    var_i0 = var_l4;
    var_i1 = var_p1;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l5;
    var_i2 = 4u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 4u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p2;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_p2 = var_i0;
    var_i0 = var_l3;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_l6;
    var_i2 = var_l7;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_l8 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 3808028u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = var_l3;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p2;
    var_i1 = var_l3;
    var_i2 = var_p1;
    var_i3 = var_l4;
    w2c_ThePixelsAreAlive_f28557(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_l5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_l5;
  var_i2 = 4u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p0 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l3;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B1:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7909(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  w2c_ThePixelsAreAlive_f7908(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7910(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7908(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7911(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7908(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7912(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4583332u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808016u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583332u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 2u;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l2;
  } else {
    var_i2 = var_l2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
  w2c_ThePixelsAreAlive_f7899(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l2 = var_i0;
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
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 0u;
  var_i2 = var_l2;
  var_i3 = var_p1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 12u);
  var_p1 = var_i3;
  var_i4 = var_p1;
  var_i5 = var_l2;
  var_i4 = (u32)((s32)var_i4 > (s32)var_i5);
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_p1 = var_i2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 3808016u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f2368(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7913(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7912(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7914(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583333u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583333u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L2: 
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p3;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p3 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l5 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l7 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l5;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l7;
        var_i1 = var_l5;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p3;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p3;
      var_i2 = var_l6;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7915(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583333u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583333u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = 12u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_L2: 
      var_i0 = var_p3;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p0 = var_i0;
      var_i1 = var_l5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p0;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p0 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l4 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l4;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l8;
        var_i1 = var_l4;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p0;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p0;
      var_i2 = var_l7;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7916(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4583334u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3823884u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3823920u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583334u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 3823920u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = 3823884u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l3 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l3;
  } else {
    var_i2 = var_l3;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_p2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_p2;
  } else {
    var_i2 = var_p2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7917(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i2 = var_p2;
  w2c_ThePixelsAreAlive_f7916(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7918(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583335u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808008u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789360u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793628u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793776u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583335u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3793776u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 3793628u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3803100u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p1;
  } else {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3789360u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = 3808008u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f28549(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7919(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7918(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7920(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
  w2c_ThePixelsAreAlive_f7918(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f7921(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583336u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583336u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f7922(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583336u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583336u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f7923(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583337u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808012u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583337u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l8 = var_i0;
  var_i0 = var_p5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l6 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l9 = var_i0;
  var_i1 = var_l8;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
    var_l8 = var_i0;
    var_i1 = 1u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l9 = var_i0;
      var_i0 = var_p5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l6 = var_i0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
      var_l8 = var_i0;
    }
    var_i0 = var_p0;
    var_i1 = var_l9;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = var_l8;
    var_i3 = 1u;
    var_i2 &= var_i3;
    if (var_i2) {
      var_i2 = var_l6;
    } else {
      var_i2 = var_l6;
      var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    w2c_ThePixelsAreAlive_f7916(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p5 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B5;}
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = var_l6;
  var_i1 = var_p5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_l8 = var_i1;
  var_i0 += var_i1;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l8;
  var_i0 += var_i1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p5;
  var_i2 = 112u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p4;
  var_i2 = 112u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_l7;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l7;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808012u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l7;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l7;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = var_p3;
  w2c_ThePixelsAreAlive_f28558(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7924(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 144u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_l6;
  var_i4 = var_p4;
  var_i5 = 112u;
  var_i3 = w2c_ThePixelsAreAlive_f443(instance, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i3;
  var_i4 = 112u;
  var_i3 += var_i4;
  var_i4 = var_l6;
  var_i5 = var_p5;
  w2c_ThePixelsAreAlive_f7923(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 144u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7925(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0, var_l9 = 0, var_l10 = 0;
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
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583338u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808020u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3808028u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583338u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l6 = var_i0;
  var_i0 = var_l3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l4;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808020u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_l3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f28562(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i1 = var_l5;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    if (var_i0) {
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
      var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
    }
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_l4 = var_i1;
    var_i0 += var_i1;
    var_i1 = var_l6;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l4;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_l5;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l9 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l10 = var_j0;
    var_i0 = var_l4;
    var_i1 = var_p1;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_p1;
    var_i2 = 112u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 112u;
    var_i2 *= var_i3;
    var_i1 += var_i2;
    var_i2 = 112u;
    var_i0 = w2c_ThePixelsAreAlive_f507(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_p2 = var_i0;
    var_i0 = var_l3;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_l6;
    var_i2 = var_l7;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_l8 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 3808028u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = var_l3;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p2;
    var_i1 = var_l3;
    var_i2 = var_p1;
    var_i3 = var_l4;
    w2c_ThePixelsAreAlive_f28557(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_l5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_l5;
  var_i2 = 112u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 112u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B1:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7926(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  w2c_ThePixelsAreAlive_f7925(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7927(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p4 = var_i0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i2 = 112u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 112u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7928(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_p1;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p4 = var_i0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = var_p1;
  var_i2 = 112u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 112u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7929(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7925(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7930(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7925(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7931(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4583339u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808016u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583339u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 2u;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l2;
  } else {
    var_i2 = var_l2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
  w2c_ThePixelsAreAlive_f7916(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l2 = var_i0;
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
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 0u;
  var_i2 = var_l2;
  var_i3 = var_p1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 12u);
  var_p1 = var_i3;
  var_i4 = var_p1;
  var_i5 = var_l2;
  var_i4 = (u32)((s32)var_i4 > (s32)var_i5);
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_p1 = var_i2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 3808016u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f2368(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7932(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7931(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7933(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583340u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583340u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L2: 
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p3;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p3 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l5 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l7 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l5;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l7;
        var_i1 = var_l5;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p3;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p3;
      var_i2 = var_l6;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7934(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583340u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583340u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = 12u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_L2: 
      var_i0 = var_p3;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p0 = var_i0;
      var_i1 = var_l5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p0;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p0 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l4 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l4;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l8;
        var_i1 = var_l4;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p0;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p0;
      var_i2 = var_l7;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7935(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4583341u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3823884u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3823920u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583341u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 3823920u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = 3823884u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l3 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l3;
  } else {
    var_i2 = var_l3;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_p2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_p2;
  } else {
    var_i2 = var_p2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  w2c_ThePixelsAreAlive_f4277(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7936(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i2 = var_p2;
  w2c_ThePixelsAreAlive_f7935(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7937(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583342u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808008u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789360u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793628u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793776u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583342u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3793776u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 3793628u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_l2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_l2;
  } else {
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f987(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3803100u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p1;
  } else {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803100u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 3789360u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = 3808008u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f28549(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7938(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7937(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7939(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p1 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
  var_i2 = 1u;
  var_i1 &= var_i2;
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
  w2c_ThePixelsAreAlive_f7937(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f7940(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583343u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583343u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f7941(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583343u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808024u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583343u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808024u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f28569(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f7942(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583344u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808012u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583344u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l8 = var_i0;
  var_i0 = var_p5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l6 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l9 = var_i0;
  var_i1 = var_l8;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
    var_l8 = var_i0;
    var_i1 = 1u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l9 = var_i0;
      var_i0 = var_p5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l6 = var_i0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
      var_l8 = var_i0;
    }
    var_i0 = var_p0;
    var_i1 = var_l9;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = var_l8;
    var_i3 = 1u;
    var_i2 &= var_i3;
    if (var_i2) {
      var_i2 = var_l6;
    } else {
      var_i2 = var_l6;
      var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    w2c_ThePixelsAreAlive_f7935(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_p5 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B5;}
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = var_l6;
  var_i1 = var_p5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_l8 = var_i1;
  var_i0 += var_i1;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l8;
  var_i0 += var_i1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p5;
  var_i2 = 80u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p4;
  var_i2 = 80u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_l7;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l7;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l10 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808012u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l7;
  var_j1 = var_l10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l7;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p5;
  var_i3 = var_p3;
  w2c_ThePixelsAreAlive_f28558(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7943(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 112u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_l6;
  var_i4 = var_p4;
  var_i5 = 80u;
  var_i3 = w2c_ThePixelsAreAlive_f443(instance, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i3;
  var_i4 = 80u;
  var_i3 += var_i4;
  var_i4 = var_l6;
  var_i5 = var_p5;
  w2c_ThePixelsAreAlive_f7942(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 112u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7944(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0, var_l9 = 0, var_l10 = 0;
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
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4583345u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808020u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3808028u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583345u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l6 = var_i0;
  var_i0 = var_l3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l4;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3808020u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_l3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f28562(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i1 = var_l5;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    if (var_i0) {
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
      var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
    }
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_l4 = var_i1;
    var_i0 += var_i1;
    var_i1 = var_l6;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l4;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_l5;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l9 = var_j0;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l10 = var_j0;
    var_i0 = var_l4;
    var_i1 = var_p1;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l10;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l4;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_i1 = 16u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_p1;
    var_i2 = 80u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i3 = 80u;
    var_i2 *= var_i3;
    var_i1 += var_i2;
    var_i2 = 80u;
    var_i0 = w2c_ThePixelsAreAlive_f507(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_p2 = var_i0;
    var_i0 = var_l3;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l3;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_l6;
    var_i2 = var_l7;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_l8 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 3808028u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = var_l3;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p2;
    var_i1 = var_l3;
    var_i2 = var_p1;
    var_i3 = var_l4;
    w2c_ThePixelsAreAlive_f28557(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_l5;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_l5;
  var_i2 = 80u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 80u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B1:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7945(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  w2c_ThePixelsAreAlive_f7944(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7946(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7944(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7947(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_L1: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l4;
          var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = var_l3;
        w2c_ThePixelsAreAlive_f7944(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7948(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4583346u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808016u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583346u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 2u;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l2 = var_i2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 189u);
  var_i3 = 1u;
  var_i2 &= var_i3;
  if (var_i2) {
    var_i2 = var_l2;
  } else {
    var_i2 = var_l2;
    var_i2 = w2c_ThePixelsAreAlive_f53911(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
  w2c_ThePixelsAreAlive_f7935(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l2 = var_i0;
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
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 0u;
  var_i2 = var_l2;
  var_i3 = var_p1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 12u);
  var_p1 = var_i3;
  var_i4 = var_p1;
  var_i5 = var_l2;
  var_i4 = (u32)((s32)var_i4 > (s32)var_i5);
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_p1 = var_i2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f47420(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 3808016u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f2368(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7949(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f7948(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7950(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583347u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583347u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L2: 
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p3;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p3 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l5 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l7 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l5;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l7;
        var_i1 = var_l5;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p3;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p3;
      var_i2 = var_l6;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f7951(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4583347u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3815488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4583347u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = 12u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_L2: 
      var_i0 = var_p3;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_p0 = var_i0;
      var_i1 = var_l5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p0;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p0 = var_i0;
      var_i0 = 3815488u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l4 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l8 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l4;
        var_i2 = 1u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
        var_i0 = var_l8;
        var_i1 = var_l4;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_p0;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B3;
      }
      var_i0 = var_p2;
      var_i1 = var_p0;
      var_i2 = var_l7;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
      w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_L2;}
  }
  FUNC_EPILOGUE;
}

