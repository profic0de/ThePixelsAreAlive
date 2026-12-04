#include "../game_internal.h"

void w2c_ThePixelsAreAlive_f50452(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50453(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50454(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_l6;
  var_i3 = var_l5;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50455(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50456(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50457(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50458(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50459(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50460(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l6 = var_i1;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_l6;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 7u, var_i1);
  var_i0 = var_p2;
  var_i1 = var_l5;
  var_i2 = var_p4;
  var_i3 = 7u;
  var_i2 += var_i3;
  var_i3 = var_p3;
  var_i4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50461(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_l5 = var_i0;
  var_l6 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = var_p4;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_p4;
    } else {
      var_i1 = var_p4;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_p4 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_l5 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l5;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = var_p4;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B0;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l5 = var_i0;
  var_B0:;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_l5;
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50462(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50463(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i2 = 48u;
  var_i1 += var_i2;
  var_i2 = var_p4;
  var_i3 = 32u;
  var_i2 += var_i3;
  var_i3 = var_p4;
  var_i4 = 16u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50464(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  f32 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  f32 var_f0, var_f2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_f0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_f2 = var_l7;
  var_i3 = var_l6;
  var_i4 = var_l5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, f32, u32, u32, u32), w2c_ThePixelsAreAlive_t91, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_f2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50465(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l6 = 0, var_l7 = 0;
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l7 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p3 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i2 = var_p3;
  var_i3 = var_l7;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50466(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50467(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f3;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_f3 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, f32, u32, u32), w2c_ThePixelsAreAlive_t58, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_f3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50468(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  f32 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i4, var_i5, var_i6;
  u64 var_j1;
  f32 var_f0, var_f3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_f0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l6;
  var_i2 = var_p4;
  var_f3 = var_l7;
  var_i4 = var_l5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, f32, u32, u32), w2c_ThePixelsAreAlive_t58, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_f3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50469(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50470(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50471(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50472(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50473(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_l6;
  var_i3 = var_l5;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50474(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50475(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f4;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_f4 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, f32, u32), w2c_ThePixelsAreAlive_t116, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_f4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50476(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50477(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50478(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f3;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_f3 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, f32, u32, u32), w2c_ThePixelsAreAlive_t58, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_f3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50479(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i3 = var_p4;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50480(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50481(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50482(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l7 = 0;
  f32 var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i5, var_i6;
  u64 var_j1;
  f32 var_f0, var_f3, var_f4;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_f0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_f0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_p4;
  var_f3 = var_l6;
  var_f4 = var_l5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, f32, f32, u32), w2c_ThePixelsAreAlive_t69, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_f3, var_f4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50483(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1, var_j2, var_j3, var_j4;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_j3 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_j4 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u64, u64, u64, u64, u32), w2c_ThePixelsAreAlive_t286, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_j1, var_j2, var_j3, var_j4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50484(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_l5;
  var_i3 = var_p4;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50485(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50486(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_p4;
  var_i3 = var_l6;
  var_i4 = var_l5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50487(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_p4;
  var_i3 = 16u;
  var_i2 += var_i3;
  var_i3 = var_l6;
  var_i4 = var_p4;
  var_i5 = 8u;
  var_i4 += var_i5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50488(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50489(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50490(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50491(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_i1;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p3 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_l7;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 23u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i3 = var_p4;
  var_i4 = 23u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50492(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_i1;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p3 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_l7;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 23u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i3 = var_p4;
  var_i4 = 23u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i5 = 8u;
  var_i4 += var_i5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50493(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_i1;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l7;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 15u, var_i1);
  var_i0 = var_p4;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i3 = var_p4;
  var_i4 = 15u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50494(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_i1;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p3 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_l7;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 23u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i3 = var_p4;
  var_i4 = 23u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50495(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_i1;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_l7;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 7u, var_i1);
  var_i0 = var_p2;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i3 = var_p4;
  var_i4 = 7u;
  var_i3 += var_i4;
  var_i4 = var_p3;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50496(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_i1;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p3 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_l7;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 7u, var_i1);
  var_i0 = var_p2;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i3 = var_p4;
  var_i4 = 7u;
  var_i3 += var_i4;
  var_i4 = var_p3;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50497(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_i1;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p3 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_l7;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 39u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i3 = var_p4;
  var_i4 = 39u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i5 = 8u;
  var_i4 += var_i5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50498(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  f32 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f0, var_f4;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_i1;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_f0;
  var_i0 = var_p4;
  var_i1 = var_l7;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 7u, var_i1);
  var_i0 = var_p2;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i3 = var_p4;
  var_i4 = 7u;
  var_i3 += var_i4;
  var_f4 = var_l8;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, f32, u32), w2c_ThePixelsAreAlive_t116, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_f4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50499(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_i1;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p3 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_l7;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 39u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i3 = var_p4;
  var_i4 = 39u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i5 = 8u;
  var_i4 += var_i5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50500(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_l6;
  var_i3 = var_p4;
  var_i4 = 4294967232u;
  var_i3 -= var_i4;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50501(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 80u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_p4;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_l6;
  var_i3 = var_p4;
  var_i4 = 48u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 80u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50502(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_l6;
  var_i3 = var_p4;
  var_i4 = 32u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50503(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 112u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_l5;
  var_i3 = var_p4;
  var_i4 = var_l6;
  var_i5 = 80u;
  var_i3 = w2c_ThePixelsAreAlive_f443(instance, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p4 = var_i3;
  var_i4 = 80u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 112u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50504(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_l6;
  var_i3 = var_p4;
  var_i4 = 16u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50505(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 128u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_l5;
  var_i3 = var_p4;
  var_i4 = var_l6;
  var_i5 = 96u;
  var_i3 = w2c_ThePixelsAreAlive_f443(instance, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p4 = var_i3;
  var_i4 = 96u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 128u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50506(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 144u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_l5;
  var_i3 = var_p4;
  var_i4 = var_l6;
  var_i5 = 112u;
  var_i3 = w2c_ThePixelsAreAlive_f443(instance, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p4 = var_i3;
  var_i4 = 112u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 144u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50507(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50508(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50509(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50510(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50511(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_l6;
  var_i3 = var_l5;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50512(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50513(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50514(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_l6;
  var_i3 = var_l5;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50515(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f3, var_f4;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_f3 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_f4 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, f32, f32, u32), w2c_ThePixelsAreAlive_t69, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_f3, var_f4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50516(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j3;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_j3 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u64, u32, u32), w2c_ThePixelsAreAlive_t158, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_j3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50517(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50518(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_l5 = var_i0;
  var_l7 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = var_l6;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_p4;
    } else {
      var_i1 = var_p4;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_p4 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_l6 = var_i0;
    var_l5 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l6;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_i2 = var_p4;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    var_p4 = var_i0;
    goto var_B0;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_B0:;
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = var_p4;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_p4;
    } else {
      var_i1 = var_p4;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_l5 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_p4 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_p4;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
    var_i2 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B3;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p4 = var_i0;
  var_B3:;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_l6;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50519(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j2, var_j3, var_j4;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_j3 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_j4 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u64, u64, u64, u32), w2c_ThePixelsAreAlive_t401, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_j2, var_j3, var_j4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50520(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_p4;
  var_i3 = var_l5;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50521(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50522(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_l5;
  var_i3 = var_l6;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50523(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50524(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j3, var_j4;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_j3 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_j4 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u64, u64, u32), w2c_ThePixelsAreAlive_t318, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_j3, var_j4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50525(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_l6;
  var_i3 = var_l5;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50526(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_l6;
  var_i3 = var_l5;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50527(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f4;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_f4 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, f32, u32), w2c_ThePixelsAreAlive_t116, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_f4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50528(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50529(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_l6;
  var_i3 = var_l5;
  var_i4 = var_p4;
  var_i5 = 8u;
  var_i4 += var_i5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50530(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f2;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_f2 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, f32, u32, u32, u32), w2c_ThePixelsAreAlive_t91, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_f2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50531(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f2;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_f2 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, f32, u32, u32, u32), w2c_ThePixelsAreAlive_t91, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_f2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50532(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l5;
  var_i2 = var_p4;
  var_i3 = var_p3;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50533(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p3 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l5;
  var_i2 = var_p4;
  var_i3 = var_p3;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50534(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0;
  u64 var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l6 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p3 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l5;
  var_i2 = var_p4;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = var_p4;
  var_i4 = var_p3;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50535(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50536(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_l5 = var_i0;
  var_l6 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = var_p4;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_p4;
    } else {
      var_i1 = var_p4;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_p4 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_l5 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l5;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = var_p4;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B0;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l5 = var_i0;
  var_B0:;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_l5;
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50537(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = 84u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_p4;
  var_i3 = 12u;
  var_i2 += var_i3;
  var_i3 = var_p4;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50538(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i2 = var_l5;
  var_i3 = var_l7;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50539(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l6 = 0, var_l7 = 0;
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i2 = var_p3;
  var_i3 = var_l7;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50540(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i2 = var_l7;
  var_i3 = var_l6;
  var_i4 = var_l5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50541(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l5 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i2 = var_p4;
  var_i3 = var_l6;
  var_i4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50542(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50543(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f1;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, f32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t146, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_f1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50544(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f1;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, f32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t146, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_f1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50545(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f1, var_f2, var_f4;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_f2 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_f4 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, f32, f32, u32, f32, u32), w2c_ThePixelsAreAlive_t294, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_f1, var_f2, var_i3, var_f4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50546(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f1, var_f2;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_f2 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, f32, f32, u32, u32, u32), w2c_ThePixelsAreAlive_t212, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_f1, var_f2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50547(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f1, var_f2, var_f3;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_f2 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_f3 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, f32, f32, f32, u32, u32), w2c_ThePixelsAreAlive_t213, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_f1, var_f2, var_f3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50548(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f1, var_f2, var_f3;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_f2 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_f3 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, f32, f32, f32, u32, u32), w2c_ThePixelsAreAlive_t213, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_f1, var_f2, var_f3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50549(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f1, var_f2, var_f3, var_f4;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_f2 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_f3 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_f4 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, f32, f32, f32, f32, u32), w2c_ThePixelsAreAlive_t83, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_f1, var_f2, var_f3, var_f4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50550(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f2;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_f2 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, f32, u32, u32, u32), w2c_ThePixelsAreAlive_t91, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_f2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50551(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50552(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i2 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50553(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i2 = var_p4;
  var_i3 = 16u;
  var_i2 += var_i3;
  var_i3 = var_l6;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50554(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l6 = 0, var_l7 = 0;
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i2 = var_p3;
  var_i3 = var_l7;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50555(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l6 = 0;
  u64 var_l5 = 0;
  f32 var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i4, var_i5, var_i6;
  u64 var_j1;
  f32 var_f0, var_f2, var_f3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_f0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_f0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_f2 = var_l8;
  var_f3 = var_l7;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, f32, f32, u32, u32), w2c_ThePixelsAreAlive_t238, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_f2, var_f3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50556(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l7 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i2 = 24u;
  var_i1 += var_i2;
  var_i2 = var_p4;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = var_l7;
  var_i4 = var_p4;
  var_i5 = 4u;
  var_i4 += var_i5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50557(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l7;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i2 = 48u;
  var_i1 += var_i2;
  var_i2 = var_p4;
  var_i3 = 32u;
  var_i2 += var_i3;
  var_i3 = var_p4;
  var_i4 = 16u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50558(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i2 = var_l7;
  var_i3 = var_l6;
  var_i4 = var_l5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50559(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l7 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l5 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i2 = 48u;
  var_i1 += var_i2;
  var_i2 = var_l7;
  var_i3 = var_l6;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50560(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 80u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i2 = 4294967232u;
  var_i1 -= var_i2;
  var_i2 = var_p4;
  var_i3 = 48u;
  var_i2 += var_i3;
  var_i3 = var_l7;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 80u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50561(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_l5 = var_i0;
  var_l7 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = var_l6;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_p4;
    } else {
      var_i1 = var_p4;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_p4 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_l6 = var_i0;
    var_l5 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l6;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_p4;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    var_p4 = var_i0;
    goto var_B0;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_B0:;
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = var_p4;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_p4;
    } else {
      var_i1 = var_p4;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_l5 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_p4 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_p4;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B3;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p4 = var_i0;
  var_B3:;
  var_i0 = var_p2;
  var_i1 = var_l6;
  var_i2 = var_p4;
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 12u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50562(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_l5 = var_i0;
  var_l9 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = var_l6;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_p4;
    } else {
      var_i1 = var_p4;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_p4 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_l6 = var_i0;
    var_l5 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l6;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_p4;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    var_p4 = var_i0;
    goto var_B0;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_B0:;
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = var_l7;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_p4;
    } else {
      var_i1 = var_p4;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_p4 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_l7 = var_i0;
    var_l5 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l7;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = var_p4;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    var_p4 = var_i0;
    goto var_B3;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l7 = var_i0;
  var_B3:;
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l8 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = var_l8;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_p4;
    } else {
      var_i1 = var_p4;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_p4 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_l8 = var_i0;
    var_l5 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l8;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_i2 = var_p4;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    var_p4 = var_i0;
    goto var_B6;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l8 = var_i0;
  var_B6:;
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = var_p4;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_p4;
    } else {
      var_i1 = var_p4;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_l5 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_p4 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_p4;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
    var_i2 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B9;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p4 = var_i0;
  var_B9:;
  var_i0 = var_p2;
  var_i1 = var_l6;
  var_i2 = var_l7;
  var_i3 = var_l8;
  var_i4 = var_p4;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l9;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50563(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i2 = var_l7;
  var_i3 = var_l5;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50564(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 336u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = 56u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 280u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i2 = 56u;
  var_i1 += var_i2;
  var_i2 = var_p4;
  var_i3 = 40u;
  var_i2 += var_i3;
  var_i3 = var_p4;
  var_i4 = 24u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i5 = 8u;
  var_i4 += var_i5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 336u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50565(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i2 = var_l6;
  var_i3 = var_l5;
  var_i4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50566(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  var_l7 = var_i0;
  var_i0 = var_l6;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l6;
    var_i1 = var_l5;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_l5;
    } else {
      var_i1 = var_l5;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_l5 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_l6 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l6;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
    var_i2 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B0;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l6 = var_i0;
  var_B0:;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_i0;
  var_i0 = var_l7;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l7;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_l8;
  var_i2 = var_l7;
  var_i3 = var_l5;
  var_i4 = var_l6;
  var_i5 = var_p4;
  var_i6 = var_p1;
  var_i7 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t14, var_i7, instance->w2c_0x5F_indirect_function_table.data[var_i7].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50567(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p3;
  var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5) + 12u);
  var_i5 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5));
  var_i6 = var_p1;
  var_i7 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t14, var_i7, instance->w2c_0x5F_indirect_function_table.data[var_i7].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50568(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50569(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l7;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50570(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = var_l6;
  var_i4 = var_l5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50571(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_p3;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50572(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = 32u;
  var_i2 += var_i3;
  var_i3 = var_l5;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50573(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l6;
  var_i4 = var_p3;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50574(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50575(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50576(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50577(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50578(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = var_l6;
  var_i4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50579(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50580(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l6;
  var_i4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50581(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l7;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50582(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l6;
  var_i4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50583(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l6;
  var_i3 = var_l5;
  var_i4 = var_p3;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50584(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l5;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50585(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l5;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50586(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50587(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50588(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50589(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load16_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50590(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50591(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50592(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50593(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j3;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_j3 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u64, u32, u32), w2c_ThePixelsAreAlive_t110, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_j3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50594(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50595(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l5;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50596(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f3;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_f3 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, f32, u32, u32), w2c_ThePixelsAreAlive_t50, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_f3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50597(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50598(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_i1 = 112u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_l5;
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 4u);
  var_i5 = 112u;
  var_i3 = w2c_ThePixelsAreAlive_f443(instance, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i3;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p3;
  var_i1 = 112u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50599(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l5;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50600(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i3, var_i4, var_i5, var_i6;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_j0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j2 = var_l7;
  var_i3 = var_l5;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u64, u32, u32, u32), w2c_ThePixelsAreAlive_t78, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_j2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50601(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j2, var_j3;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_j3 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u64, u64, u32, u32), w2c_ThePixelsAreAlive_t169, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_j2, var_j3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50602(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j2;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u64, u32, u32, u32), w2c_ThePixelsAreAlive_t78, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_j2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50603(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j2;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u64, u32, u32, u32), w2c_ThePixelsAreAlive_t78, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_j2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50604(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 144u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l5;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l5;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = 96u;
  var_i2 += var_i3;
  var_i3 = var_l5;
  var_i4 = 48u;
  var_i3 += var_i4;
  var_i4 = var_l5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 144u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50605(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l6;
  var_i4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50606(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l6;
  var_i3 = var_l5;
  var_i4 = var_p3;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50607(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l5;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50608(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50609(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50610(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50611(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_l7;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l6;
  var_i3 = var_l5;
  var_i4 = 4u;
  var_i3 += var_i4;
  var_i4 = var_p3;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50612(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l5;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50613(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50614(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50615(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l5;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50616(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f3;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_f3 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, f32, u32, u32), w2c_ThePixelsAreAlive_t50, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_f3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50617(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l5;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50618(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = 88u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l5;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50619(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l5;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50620(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f2, var_f3, var_f4;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_f2 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_f3 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_f4 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, f32, f32, f32, u32), w2c_ThePixelsAreAlive_t168, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_f2, var_f3, var_f4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50621(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 80u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l7 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
  var_i0 = var_l5;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = 24u;
  var_i2 += var_i3;
  var_i3 = var_l5;
  var_i4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 80u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50622(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 80u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = 16u;
  var_i2 += var_i3;
  var_i3 = var_l5;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = var_p3;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 80u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50623(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50624(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50625(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l5;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50626(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l7;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50627(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  f32 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i4, var_i5, var_i6;
  u64 var_j1;
  f32 var_f0, var_f3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_f0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_f3 = var_l7;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, f32, u32, u32), w2c_ThePixelsAreAlive_t50, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_f3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50628(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l7;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50629(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l6;
  var_i4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50630(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l7 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = 16u;
  var_i2 += var_i3;
  var_i3 = var_l7;
  var_i4 = var_l5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50631(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  f64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i5, var_i6;
  u64 var_j1;
  f64 var_d0, var_d4;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_d0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l6;
  var_d4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, f64, u32), w2c_ThePixelsAreAlive_t209, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_d4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50632(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l6;
  var_i4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50633(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  f32 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i5, var_i6;
  u64 var_j1;
  f32 var_f0, var_f4;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_f0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l6;
  var_f4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, f32, u32), w2c_ThePixelsAreAlive_t51, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_f4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50634(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  var_l7 = var_i0;
  var_i0 = var_l6;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l6;
    var_i1 = var_l5;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_l5;
    } else {
      var_i1 = var_l5;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_l5 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_l6 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l6;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_i2 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B0;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_B0:;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l5 = var_i0;
  var_i0 = var_l7;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l7;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l5;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l7;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50635(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = 16u;
  var_i2 += var_i3;
  var_i3 = var_l5;
  var_i4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50636(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = 32u;
  var_i2 += var_i3;
  var_i3 = var_l5;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50637(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = 32u;
  var_i2 += var_i3;
  var_i3 = var_l5;
  var_i4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50638(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_l6 = var_i0;
  var_l7 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l6;
    var_i1 = var_l5;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_l5;
    } else {
      var_i1 = var_l5;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_l5 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_l6 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l6;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B0;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_B0:;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l6;
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l7;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50639(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_l6 = var_i0;
  var_l8 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l6;
    var_i1 = var_l7;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_l5;
    } else {
      var_i1 = var_l5;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_l5 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_l7 = var_i0;
    var_l6 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l7;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    var_l5 = var_i0;
    goto var_B0;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_B0:;
  var_i0 = var_l5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l6;
    var_i1 = var_l5;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_l5;
    } else {
      var_i1 = var_l5;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_l6 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_l5 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l5;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B3;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l5 = var_i0;
  var_B3:;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l5;
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l8;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50640(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_l6 = var_i0;
  var_l8 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l6;
    var_i1 = var_l7;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_l5;
    } else {
      var_i1 = var_l5;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_l5 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_l7 = var_i0;
    var_l6 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l7;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    var_l5 = var_i0;
    goto var_B0;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_B0:;
  var_i0 = var_l5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l6;
    var_i1 = var_l5;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_l5;
    } else {
      var_i1 = var_l5;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_l6 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_l5 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l5;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B3;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l5 = var_i0;
  var_B3:;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l5;
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l8;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50641(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0;
  u64 var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l6 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = var_l5;
  var_i4 = var_p3;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50642(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l7 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = 16u;
  var_i2 += var_i3;
  var_i3 = var_l5;
  var_i4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50643(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l6;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_j0;
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l5;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = var_l5;
  var_i4 = var_p3;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50644(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_p3;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50645(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l5;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l6;
  var_i4 = var_l5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50646(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l7 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = 16u;
  var_i2 += var_i3;
  var_i3 = var_l7;
  var_i4 = var_l5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l5;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50647(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50648(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1, var_j2, var_j3, var_j4;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_j3 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_j4 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_j1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u64 (*)(void*, u32, u64, u64, u64, u32), w2c_ThePixelsAreAlive_t314, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_j2, var_j3, var_j4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50649(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l6;
  var_i4 = var_l5;
  var_i5 = 8u;
  var_i4 += var_i5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l5;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50650(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l6;
  var_i4 = var_l5;
  var_i5 = 8u;
  var_i4 += var_i5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50651(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  f64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i5, var_i6;
  u64 var_j1;
  f64 var_d0, var_d1, var_d4;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_d0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l6;
  var_d4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_d1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, f64 (*)(void*, u32, u32, u32, f64, u32), w2c_ThePixelsAreAlive_t270, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_d4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  f64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_d1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50652(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_i1 = 208u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = 196u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l5;
  var_i1 = 208u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50653(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_i1 = 208u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = 196u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l5;
  var_i1 = 208u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50654(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50655(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0;
  u64 var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l6 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = var_l5;
  var_i4 = var_p3;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50656(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l6;
  var_i4 = var_p3;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50657(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50658(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50659(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50660(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50661(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50662(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50663(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50664(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50665(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50666(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f4;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_f4 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, f32, u32), w2c_ThePixelsAreAlive_t51, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_f4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50667(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50668(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50669(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50670(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_i1 = 192u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = 192u;
  var_i2 = w2c_ThePixelsAreAlive_f443(instance, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i2;
  var_i3 = var_l7;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p3;
  var_i1 = 192u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50671(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50672(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_p3;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50673(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l6;
  var_i4 = var_l7;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50674(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_l6 = var_i0;
  var_l7 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l6;
    var_i1 = var_l5;
    var_i1 = w2c_ThePixelsAreAlive_f988(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i1;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 189u);
    var_i2 = 1u;
    var_i1 &= var_i2;
    if (var_i1) {
      var_i1 = var_l5;
    } else {
      var_i1 = var_l5;
      var_i1 = w2c_ThePixelsAreAlive_f53911(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 132u);
    var_l5 = var_i1;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_l6 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l6;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B0;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_B0:;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l6;
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l7;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50675(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l7;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50676(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l7;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50677(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_j1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u64 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t118, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50678(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_j1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u64 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t118, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50679(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_p3;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50680(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50681(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j2;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u64, u32, u32, u32), w2c_ThePixelsAreAlive_t78, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_j2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50682(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l6;
  var_i4 = var_l5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50683(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l5;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l6;
  var_i4 = var_l5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50684(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50685(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l6;
  var_i3 = var_l5;
  var_i4 = var_p3;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50686(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j2, var_j3, var_j4;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_j3 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_j4 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u64, u64, u64, u32), w2c_ThePixelsAreAlive_t400, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_j2, var_j3, var_j4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50687(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j2;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u64, u32, u32, u32), w2c_ThePixelsAreAlive_t78, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_j2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50688(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50689(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50690(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l8 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l5;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l6;
  var_i4 = var_l5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50691(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i4 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50692(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l6;
  var_i4 = var_l5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50693(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l6;
  var_i4 = var_l5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50694(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f4;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_f4 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, f32, u32), w2c_ThePixelsAreAlive_t51, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_f4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50695(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l6;
  var_i3 = var_l5;
  var_i4 = var_p3;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50696(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  f32 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  f32 var_f0, var_f3;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_f0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_f3 = var_l7;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, f32, u32, u32), w2c_ThePixelsAreAlive_t50, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_f3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50697(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_p3 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l7;
  var_i3 = var_l6;
  var_i4 = var_l5;
  var_i5 = 8u;
  var_i4 += var_i5;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50698(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  f32 var_f2, var_f3, var_f4;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_f2 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_f3 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = var_p3;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_f4 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, f32, f32, f32, u32), w2c_ThePixelsAreAlive_t168, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_f2, var_f3, var_f4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50699(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_i1 = 80u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 68u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = 12u;
  var_i2 += var_i3;
  var_i3 = var_l7;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 80u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50700(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_l7;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f50701(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i3 = var_p3;
  var_i4 = var_l6;
  var_i5 = var_p1;
  var_i6 = var_p0;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}

