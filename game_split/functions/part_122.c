#include "../game_internal.h"

u32 w2c_ThePixelsAreAlive_f30952(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
    var_p1 = var_i1;
    var_i2 = var_p1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_p1 = var_i2;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 396u);
    var_i3 = var_p1;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 392u);
    var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  }
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f30953(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595185u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3848680u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595185u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3848680u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2147500037u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30954(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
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
  w2c_ThePixelsAreAlive_f46847(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f30955(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595186u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795076u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3842648u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3844828u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3857548u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3842616u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3843608u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595186u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p1 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 236u);
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 232u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f1106(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p1 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 220u);
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 216u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_l4;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3795076u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40649(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = var_l4;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = 3857548u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_l3;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46476(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = var_p1;
  var_i1 = 3842616u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_l3;
  var_i3 = 3843608u;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46250(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_l2;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f45973(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 3844828u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_l2;
    var_i3 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46248(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l3 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 220u);
    var_i2 = var_l3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 216u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l2 = var_i0;
    var_i0 = var_p1;
    var_i1 = 3842648u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_l2;
    var_i3 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46248(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l2 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 260u);
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 256u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f47714(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = var_p0;
    var_i3 = var_p0;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_l2 = var_i3;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 260u);
    var_i4 = var_l2;
    var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 256u);
    var_i2 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i3 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46248(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
  }
  var_i0 = var_l4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f30956(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595187u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3851432u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595187u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3851432u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46844(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2148734261u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30957(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i1 = 2148734261u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30958(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595188u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3799000u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595188u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 3799000u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 116u);
  if (var_i1) {
    var_i1 = var_l3;
  } else {
    var_i1 = var_l3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = 3799000u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 92u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = 3799000u;
    var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f48432(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = w2c_ThePixelsAreAlive_f30959(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = 3833720u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 15u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = 15u;
  var_i1 += var_i2;
  var_i2 = var_p0;
  w2c_ThePixelsAreAlive_f30960(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f30959(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595190u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797136u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3857664u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595190u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797136u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3857664u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46584(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f30960(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 17u);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_p2 = var_i0;
    var_i1 = 1u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = 12u;
      var_i0 += var_i1;
      var_p0 = var_i0;
      var_L3: 
        var_i0 = var_p0;
        var_i1 = var_p2;
        var_i2 = 4u;
        var_i1 += var_i2;
        var_i2 = var_p2;
        var_i3 = 0u;
        var_i0 = w2c_ThePixelsAreAlive_f43775(instance, var_i0, var_i1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i1 = var_p2;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B1;}
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p2 = var_i0;
        var_i1 = 1u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_L3;}
    }
    var_i0 = 3797984u;
    var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
    var_i1 = 0u;
    var_i2 = 3853628u;
    var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f46729(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p2;
    var_i1 = 3833728u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
    var_B1:;
    var_i0 = var_p1;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    goto var_Bfunc;
  }
  var_i0 = 3797136u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f46583(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 3833728u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30961(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595189u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3799000u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595189u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 3799000u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p1 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 116u);
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = 3799000u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 92u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = 3799000u;
    var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f48432(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = w2c_ThePixelsAreAlive_f30959(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = 3833724u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = var_p0;
  w2c_ThePixelsAreAlive_f30962(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30962(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 17u);
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i2 = var_p0;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 12u);
    var_p2 = var_i2;
    var_i3 = 2u;
    var_i2 &= var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    if (var_i0) {goto var_B2;}
    var_i0 = var_p0;
    var_i1 = 12u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i0 = var_p1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_L5: 
        var_i0 = 0u;
        var_p1 = var_i0;
        var_i0 = var_p2;
        var_i1 = 2147483644u;
        var_i0 &= var_i1;
        var_l4 = var_i0;
        switch (var_i0) {
          case 0: goto var_B0;
          case 1: goto var_B6;
          case 2: goto var_B6;
          case 3: goto var_B6;
          case 4: goto var_B7;
          default: goto var_B6;
        }
        var_B7:;
        var_i0 = var_p2;
        var_i1 = 1u;
        var_i0 &= var_i1;
        if (var_i0) {goto var_B6;}
        var_i0 = var_p0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B6;}
        var_i0 = var_p0;
        var_i1 = var_p0;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_p1 = var_i1;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 236u);
        var_i2 = var_p1;
        var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 232u);
        var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
        wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i1 = 1u;
        var_i0 ^= var_i1;
        var_p1 = var_i0;
        var_B6:;
        var_i0 = var_l3;
        var_i1 = var_p2;
        var_i2 = 4u;
        var_i1 -= var_i2;
        var_i2 = var_l4;
        var_i3 = 4u;
        var_i2 = var_i2 == var_i3;
        var_i1 |= var_i2;
        var_i2 = var_p2;
        var_i3 = 0u;
        var_i0 = w2c_ThePixelsAreAlive_f43775(instance, var_i0, var_i1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i1 = var_p2;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B3;}
        var_i0 = var_l3;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p2 = var_i0;
        goto var_L5;
      UNREACHABLE;
    }
    var_L8: 
      var_i0 = 0u;
      var_p1 = var_i0;
      var_i0 = var_p2;
      var_i1 = 2147483644u;
      var_i0 &= var_i1;
      var_l4 = var_i0;
      switch (var_i0) {
        case 0: goto var_B0;
        case 1: goto var_B9;
        case 2: goto var_B9;
        case 3: goto var_B9;
        case 4: goto var_B10;
        default: goto var_B9;
      }
      var_B10:;
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 &= var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_p0;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B9;}
      var_i0 = var_p0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_p1 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 236u);
      var_i2 = var_p1;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 232u);
      var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = 1u;
      var_i0 ^= var_i1;
      var_p1 = var_i0;
      var_B9:;
      var_i0 = var_l3;
      var_i1 = var_p2;
      var_i2 = 4u;
      var_i1 -= var_i2;
      var_i2 = var_l4;
      var_i3 = 4u;
      var_i2 = var_i2 == var_i3;
      var_i1 |= var_i2;
      var_i2 = 2u;
      var_i1 |= var_i2;
      var_i2 = var_p2;
      var_i3 = 0u;
      var_i0 = w2c_ThePixelsAreAlive_f43775(instance, var_i0, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = var_p2;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p2 = var_i0;
      var_i1 = 2u;
      var_i0 &= var_i1;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_L8;}
    goto var_B2;
    var_B3:;
    var_i0 = var_p1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B2;}
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p2 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 252u);
    var_i2 = var_p2;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 248u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B2:;
    goto var_Bfunc;
  }
  var_i0 = 3797136u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f46583(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 3833732u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B0:;
  var_i0 = 3797984u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = 0u;
  var_i2 = 3853628u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f46729(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 3833732u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30963(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = var_p0;
  w2c_ThePixelsAreAlive_f30962(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30964(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4595191u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3799000u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595191u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3799000u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = 4294967295u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f30965(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595192u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795076u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3842648u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3844828u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3857548u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3842616u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3843608u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595192u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p1 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 236u);
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 232u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f1106(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p1 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 220u);
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 216u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_l4;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3795076u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40649(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = var_l4;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = 3857548u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_l3;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46476(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = var_p1;
  var_i1 = 3842616u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_l3;
  var_i3 = 3843608u;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46250(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_l2;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B2;}
  var_i0 = var_p1;
  var_i1 = 3844828u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_l2;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46248(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_B2:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l3 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 220u);
    var_i2 = var_l3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 216u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l2 = var_i0;
    var_i0 = var_p1;
    var_i1 = 3842648u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_l2;
    var_i3 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46248(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l2 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 260u);
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 256u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f47714(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = var_p0;
    var_i3 = var_p0;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_l2 = var_i3;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 260u);
    var_i4 = var_l2;
    var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 256u);
    var_i2 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i3 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46248(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
  }
  var_i0 = var_l4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f30966(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 0u;
  var_p1 = var_i0;
  var_i0 = 4595193u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795496u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595193u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l2;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 324u);
  var_i2 = var_l3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 320u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 8192u;
  var_i0 &= var_i1;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p1 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 308u);
    var_i2 = var_p1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 304u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_l2;
    var_i2 = 4u;
    var_i1 += var_i2;
    var_i2 = var_l2;
    var_i3 = 12u;
    var_i2 += var_i3;
    var_i3 = var_l2;
    var_i4 = 8u;
    var_i3 += var_i4;
    var_i4 = 0u;
    w2c_ThePixelsAreAlive_f31920(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l3 = var_i0;
    var_i1 = 6u;
    var_i0 &= var_i1;
    var_i1 = 2u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = 2400832u;
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = var_l3;
    var_i1 = 1792u;
    var_i0 &= var_i1;
    var_p1 = var_i0;
    var_i1 = 512u;
    var_i0 = var_i0 <= var_i1;
    if (var_i0) {
      var_i0 = 1u;
      var_i1 = 2u;
      var_i2 = var_p1;
      var_i3 = 256u;
      var_i2 = var_i2 == var_i3;
      var_i0 = var_i2 ? var_i0 : var_i1;
      goto var_B2;
    }
    var_i0 = 3u;
    var_i1 = var_p1;
    var_i2 = 768u;
    var_i1 = var_i1 == var_i2;
    if (var_i1) {goto var_B2;}
    var_i0 = var_p1;
    var_i1 = 1024u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_p1;
      var_i1 = 1280u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B4;}
      var_i0 = 5u;
      goto var_B2;
    }
    var_i0 = 4u;
    goto var_B2;
    var_B4:;
    var_i0 = 2u;
    var_B2:;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p1 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 332u);
    var_i2 = var_p1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 328u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l6 = var_i0;
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_l7 = var_i0;
    var_i0 = 3795496u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i1 = var_l3;
    var_i2 = 1u;
    var_i1 &= var_i2;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 21u, var_i1);
    var_i0 = var_p1;
    var_i1 = var_l4;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p1;
    var_i1 = var_l7;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_p1;
    var_i1 = var_l6;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p1;
    var_i1 = var_l3;
    var_i2 = 12288u;
    var_i1 &= var_i2;
    var_i2 = 4096u;
    var_i1 = var_i1 == var_i2;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 29u, var_i1);
    var_i0 = var_p1;
    var_i1 = var_l3;
    var_i2 = 48u;
    var_i1 &= var_i2;
    var_i2 = 16u;
    var_i1 = var_i1 == var_i2;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
    var_i0 = var_p1;
    var_i1 = var_l5;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
    var_i0 = var_p1;
    var_i1 = var_p0;
    var_i2 = 128u;
    var_i1 &= var_i2;
    var_i2 = 7u;
    var_i1 >>= (var_i2 & 31);
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 22u, var_i1);
    var_i0 = var_p1;
    var_i1 = var_l3;
    var_i2 = 6u;
    var_i1 >>= (var_i2 & 31);
    var_i2 = 1u;
    var_i1 &= var_i2;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  }
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f30967(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7, 
    u32 var_p8, u32 var_p9, u32 var_p10) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = var_p4;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 21u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p9;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 29u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p8;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p7;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p6;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 22u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p5;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f30968(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p0 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 324u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 320u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 8192u;
  var_i0 &= var_i1;
  var_i1 = 13u;
  var_i0 >>= (var_i1 & 31);
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f30969(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4595194u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796004u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595194u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i1 = 4u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p2;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796004u;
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
    var_i1 = 0u;
    w2c_ThePixelsAreAlive_f47726(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 17u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30970(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i1 = var_p1;
  var_i2 = 12u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 244u);
  var_l3 = var_i0;
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 240u);
  var_l2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i2 = 0u;
  var_i3 = var_l3;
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
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    goto var_B4;
  }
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
  if (var_i0) {goto var_B2;}
  var_i0 = var_p0;
  var_i0 = w2c_env_0x5F_cxa_begin_catch(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 58u;
  w2c_env_invoke_v(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = var_p0;
  if (var_i0) {goto var_B1;}
  var_B4:;
  var_i0 = var_p1;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B3:;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B2:;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4405u;
  var_i1 = var_p1;
  var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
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
  if (var_i0) {goto var_B0;}
  var_i0 = 0u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f596(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p0;
  w2c_ThePixelsAreAlive_f1025(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B0:;
  var_i0 = var_p0;
  w2c_env_0x5F_resumeException(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f30971(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f30972(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i1 = 1u;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_p0 = var_i2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 244u);
  var_i3 = var_p0;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 240u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30973(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p0;
    w2c_ThePixelsAreAlive_f30974(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 17u);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 1u;
    var_i2 = var_p0;
    w2c_ThePixelsAreAlive_f30962(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30974(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595196u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796004u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595196u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 17u);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 1u;
    var_i2 = var_p0;
    w2c_ThePixelsAreAlive_f30962(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3796004u;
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
    w2c_ThePixelsAreAlive_f47726(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = 3797136u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f46583(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3833736u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30975(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 17u);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 1u;
    var_i2 = var_p0;
    w2c_ThePixelsAreAlive_f30962(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30976(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4595195u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796004u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595195u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_L1: 
    var_i0 = var_l2;
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p1 = var_i1;
    var_i2 = 1u;
    var_i1 |= var_i2;
    var_i2 = var_p1;
    var_i3 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f43775(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p1;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_i0 = 3796004u;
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
  w2c_ThePixelsAreAlive_f47726(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30977(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i3 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f30804(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30978(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i3 = var_p2;
  var_i4 = 2u;
  var_i5 = var_p2;
  var_i6 = 4u;
  var_i5 = var_i5 < var_i6;
  var_i3 = var_i5 ? var_i3 : var_i4;
  var_i1 = w2c_ThePixelsAreAlive_f30804(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30979(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i3 = 2u;
  var_i1 = w2c_ThePixelsAreAlive_f30804(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f30980(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f30804(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f30981(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i3 = var_p2;
  var_i4 = 2u;
  var_i5 = var_p2;
  var_i6 = 4u;
  var_i5 = var_i5 < var_i6;
  var_i3 = var_i5 ? var_i3 : var_i4;
  var_i1 = w2c_ThePixelsAreAlive_f30804(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f30982(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 0u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f32586(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f30983(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 0u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f32586(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797136u;
    var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    var_i1 = 3849388u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = 0u;
    w2c_ThePixelsAreAlive_f46584(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i1 = 3829216u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f53897(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f30984(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f53897(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f30985(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f30983(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f30986(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = 4294967295u;
  var_i1 = w2c_ThePixelsAreAlive_f30804(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30987(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_p0 = var_i0;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = 4294967295u;
  var_i1 = w2c_ThePixelsAreAlive_f30804(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f30988(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f30803(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 4294967295u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    var_i1 = var_p0;
    var_i2 = var_p1;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_p0 = var_i0;
    var_i1 = 4294967294u;
    var_i2 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_p0;
    goto var_Bfunc;
  }
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3852260u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3829208u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B0:;
  var_i0 = 3797136u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3849396u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46584(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3829208u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f30989(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f30803(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f30990(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f30988(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f30991(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i0 = w2c_ThePixelsAreAlive_f30804(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f30992(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 2u;
  var_i4 = var_p1;
  var_i5 = 4u;
  var_i4 = var_i4 < var_i5;
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_i0 = w2c_ThePixelsAreAlive_f30804(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f30993(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 0u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f32586(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f43775(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p1;
  w2c_ThePixelsAreAlive_f53898(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_Bfunc;
  var_B0:;
  var_i0 = 3797136u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3849392u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46584(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3829212u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30994(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = var_p0;
  w2c_ThePixelsAreAlive_f53898(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f30995(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p0;
  w2c_ThePixelsAreAlive_f30993(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f30996(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    goto var_Bfunc;
  }
  var_i0 = 3797136u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3849132u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46584(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3829220u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f30997(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f30998(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4595197u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796008u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595197u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3796008u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i1 = w2c_ThePixelsAreAlive_f54209(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f30999(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4595197u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796008u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595197u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3796008u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i1 = w2c_ThePixelsAreAlive_f54209(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31000(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f30996(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31001(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = 1u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f47068(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p1;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f31002(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4595198u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797452u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595198u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  w2c_ThePixelsAreAlive_f30808(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31003(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  w2c_ThePixelsAreAlive_f30808(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31004(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4595199u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797452u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595199u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f47068(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p2;
    var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
    if (var_i0) {goto var_B4;}
  }
  var_i0 = 3797452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4595198u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797452u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595198u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B3;}
  goto var_B2;
  var_B4:;
  var_i0 = 3797452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {goto var_B2;}
  var_B3:;
  var_i0 = var_p4;
  w2c_ThePixelsAreAlive_f53675(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B2:;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = var_p1;
  var_i3 = var_p3;
  w2c_ThePixelsAreAlive_f30808(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31005(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4595200u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797452u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595200u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f47068(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p2;
    var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
    if (var_i0) {goto var_B4;}
  }
  var_i0 = 3797452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4595198u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797452u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595198u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B3;}
  goto var_B2;
  var_B4:;
  var_i0 = 3797452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {goto var_B2;}
  var_B3:;
  var_i0 = var_p4;
  w2c_ThePixelsAreAlive_f53675(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B2:;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = var_p1;
  var_i3 = var_p3;
  w2c_ThePixelsAreAlive_f30808(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31006(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = var_p0;
  w2c_ThePixelsAreAlive_f1061(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f31007(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31008(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = w2c_ThePixelsAreAlive_f30807(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31009(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f30806(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31010(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 1u;
    var_i0 = w2c_ThePixelsAreAlive_f54053(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u);
    var_l3 = var_i0;
    var_i1 = 4294967295u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B4;}
    var_i0 = var_l2;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
    var_i1 = 4u;
    var_i0 &= var_i1;
    if (var_i0) {goto var_B4;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 6u);
    var_i1 = 16u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = 917504u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B2;}
    var_B4:;
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
    if (var_i0) {goto var_B1;}
    var_i0 = var_l2;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
    var_i1 = 16u;
    var_i0 &= var_i1;
    if (var_i0) {goto var_B1;}
    var_i0 = var_p1;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_i2 = 2u;
    w2c_ThePixelsAreAlive_f53985(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p1;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_i2 = var_p1;
    var_i3 = 16u;
    var_i2 += var_i3;
    var_i3 = var_p1;
    var_i3 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 27u);
    var_i4 = 0u;
    var_i3 = (u32)((s32)var_i3 < (s32)var_i4);
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 215u;
    var_i1 = var_p1;
    var_i2 = 32u;
    var_i1 += var_i2;
    var_i2 = 275359u;
    var_i3 = var_p1;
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
    if (var_i0) {
      var_i0 = var_p1;
      var_i0 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 27u);
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      if (var_i0) {
        var_i0 = var_p1;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        w2c_ThePixelsAreAlive_f73252(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 4379u;
      var_i1 = 0u;
      var_i2 = var_p1;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 32u);
      var_i3 = var_p1;
      var_i4 = 32u;
      var_i3 += var_i4;
      var_i4 = var_p1;
      var_i4 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 43u);
      var_i5 = 0u;
      var_i4 = (u32)((s32)var_i4 < (s32)var_i5);
      var_i2 = var_i4 ? var_i2 : var_i3;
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
      if (var_i0) {goto var_B6;}
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 225u;
      var_i1 = var_l2;
      var_i2 = 0u;
      w2c_env_invoke_vii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p0 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B6;}
      UNREACHABLE;
    }
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 27u);
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {goto var_B5;}
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    w2c_ThePixelsAreAlive_f73252(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    w2c_env_0x5F_resumeException(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
    var_B6:;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 43u);
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {goto var_B5;}
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
    w2c_ThePixelsAreAlive_f73252(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B5:;
    var_i0 = var_p0;
    w2c_env_0x5F_resumeException(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = 65888u;
  var_i0 = w2c_ThePixelsAreAlive_f53722(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f53709(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B2:;
  var_i0 = var_p1;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l3;
  goto var_B0;
  var_B1:;
  var_i0 = 65888u;
  var_i1 = 268099u;
  var_i0 = w2c_ThePixelsAreAlive_f53721(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f53709(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B0:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f31011(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p3 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u);
    var_l4 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
    var_i0 = var_l4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
    var_i0 = var_p2;
    var_i1 = 0u;
    var_i2 = var_l4;
    var_i0 = var_i2 ? var_i0 : var_i1;
    if (var_i0) {
      var_i0 = var_l4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l4 = var_i0;
      if (var_i0) {
        var_i0 = var_p1;
        var_i1 = var_l4;
        CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
        wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
    }
    var_i0 = var_p3;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 22u);
    var_i1 = 16u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = 1179648u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    } else {
      var_i0 = var_p0;
    }
    var_i1 = var_p1;
    var_i2 = var_p3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B0;
    var_B3:;
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u);
    var_i1 = 4294967295u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B7;}
    var_i0 = var_p3;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
    var_i1 = 4u;
    var_i0 &= var_i1;
    if (var_i0) {goto var_B7;}
    var_i0 = var_p3;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 22u);
    var_i1 = 16u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = 917504u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B7;}
    var_i0 = var_p1;
    var_i1 = var_p0;
    var_i1 = w2c_ThePixelsAreAlive_f54209(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = var_p3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 144u);
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B0;
    var_B7:;
    var_i0 = 156233u;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
    if (var_i1) {
      var_i1 = 268134u;
    } else {
      var_i1 = 268134u;
      var_i2 = 259330u;
      var_i3 = var_p3;
      var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 189u);
      var_i4 = 16u;
      var_i3 &= var_i4;
      var_i1 = var_i3 ? var_i1 : var_i2;
    }
    var_i0 = w2c_ThePixelsAreAlive_f53721(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = 0u;
    w2c_ThePixelsAreAlive_f53709(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = 156233u;
  var_i0 = w2c_ThePixelsAreAlive_f53722(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f53709(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = 88968u;
  var_i0 = w2c_ThePixelsAreAlive_f53722(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f53709(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B0:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f31012(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f30805(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31013(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4595201u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797452u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3787032u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800336u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595201u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3800336u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3787032u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = 3800336u;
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
    var_i1 = var_p2;
    var_i2 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f46982(instance, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = var_p1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_p2 = var_i2;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 356u);
    var_i3 = var_p2;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 352u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B4;}
    var_i0 = 3787032u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = 3800336u;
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
    var_i1 = var_p2;
    var_i2 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f46982(instance, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B4;}
    var_i0 = var_p1;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p2 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 508u);
    var_i2 = var_p2;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 504u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B3;}
    var_i0 = var_p0;
    var_i1 = 0u;
    var_i2 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B2;}
    var_i0 = 3797452u;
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
    var_i0 = w2c_ThePixelsAreAlive_f30805(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3866496u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3830740u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B4:;
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3856052u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 3866496u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f41902(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3830740u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B3:;
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3855432u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3830740u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B2:;
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3865600u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3830740u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31014(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f1073(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31015(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595202u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797452u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595202u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = 3797452u;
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
    var_i0 = w2c_ThePixelsAreAlive_f1073(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3862252u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3830744u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31016(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 80u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595203u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3805392u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3805396u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789880u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3786772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3796432u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3830564u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797452u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793468u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3798948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3787456u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793728u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800336u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3838728u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3802284u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3823272u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3849232u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595203u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_i1);
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 47u, var_i1);
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_l3;
  var_i1 = 56u;
  var_i0 += var_i1;
  var_i1 = var_p0;
  var_i2 = var_p1;
  var_i3 = 3823272u;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  w2c_ThePixelsAreAlive_f8402(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3797452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 3802284u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3802284u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
  }
  var_i0 = 3797452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_l5 = var_i0;
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    if (var_i0) {
      var_i0 = var_p2;
    } else {
      var_i0 = var_p2;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3802284u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    }
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = 3789880u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i0;
    var_i1 = var_p2;
    var_i2 = 3838728u;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f30681(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3802284u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i1 = var_l4;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  }
  var_i0 = var_l5;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_l4;
  var_i2 = 3830564u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = w2c_ThePixelsAreAlive_f38285(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3797452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p2;
  } else {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797452u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 47u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i2 = 47u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = 238u;
  var_i1 = var_p2;
  var_i2 = var_l3;
  var_i3 = 47u;
  var_i2 += var_i3;
  var_i3 = 0u;
  w2c_env_invoke_viii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B24;}
  var_i0 = 3797452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p2;
  } else {
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 235u;
    var_i1 = var_p2;
    w2c_env_invoke_vi(instance->w2c_env_instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B24;}
    var_i0 = 3797452u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = 3805392u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = var_l3;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_j1);
  var_i0 = 4406u;
  var_i1 = var_p2;
  var_i2 = var_l3;
  var_i3 = 16u;
  var_i2 += var_i3;
  var_i3 = var_l3;
  var_i4 = 52u;
  var_i3 += var_i4;
  var_i4 = var_l4;
  var_i0 = w2c_env_invoke_iiiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B23;}
  var_i0 = 3u;
  var_l5 = var_i0;
  var_i0 = 0u;
  var_p2 = var_i0;
  goto var_B21;
  var_B24:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B22;
  var_B23:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B22:;
  var_p2 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 3271900u;
  var_i1 = w2c_env_llvm_eh_typeid_for(instance->w2c_env_instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B19;}
  var_i0 = var_p2;
  var_i0 = w2c_env_0x5F_cxa_begin_catch(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = 0u;
  var_l5 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = 58u;
  w2c_env_invoke_v(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 0u;
  var_l4 = var_i0;
  var_i0 = var_l6;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B20;}
  var_B21:;
  var_i0 = var_l3;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 47u);
  if (var_i0) {
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
    w2c_ThePixelsAreAlive_f43305(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  if (var_i0) {goto var_B13;}
  var_i0 = var_l5;
  switch (var_i0) {
    case 0: goto var_B18;
    case 1: goto var_B17;
    case 2: goto var_B17;
    case 3: goto var_B18;
    default: goto var_B17;
  }
  var_B20:;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B19:;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4407u;
  var_i1 = var_l3;
  var_i2 = 24u;
  var_i1 += var_i2;
  var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B14;}
  goto var_B6;
  var_B18:;
  var_i0 = var_l4;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 1407u;
    var_i1 = 3793728u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = 1u;
    var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l4;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = 3787456u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l4 = var_i0;
      var_i0 = 3800336u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 235u;
        var_i1 = var_l5;
        w2c_env_invoke_vi(instance->w2c_env_instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l5;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B31;}
      }
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 255u;
      var_i1 = var_l4;
      var_i2 = 0u;
      var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l4 = var_i0;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B30;}
      var_i0 = var_l4;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B34;}
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
      var_l5 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 240u;
      var_i1 = var_l4;
      var_i2 = var_l5;
      var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l6 = var_i0;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B30;}
      var_i0 = var_l6;
      if (var_i0) {goto var_B34;}
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 249u;
      var_i0 = w2c_env_invoke_i(instance->w2c_env_instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p2 = var_i0;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l3 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B30;}
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 213u;
      var_i1 = var_p2;
      var_i2 = 0u;
      w2c_env_invoke_vii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l3 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B30;}
      goto var_B7;
      var_B34:;
      var_i0 = var_p2;
      var_i1 = var_l4;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 4408u;
      var_i1 = var_p0;
      var_i2 = 3849232u;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i3 = 312u;
      var_i4 = 0u;
      var_i5 = var_p2;
      var_i6 = 0u;
      var_i7 = 0u;
      var_i0 = w2c_env_invoke_iiiiiiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p2 = var_i0;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l4 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B28;}
        var_i0 = 3798948u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l4 = var_i0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
        var_l6 = var_i0;
        var_i1 = var_p2;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_l5 = var_i1;
        var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 184u);
        var_i0 = var_i0 <= var_i1;
        if (var_i0) {
          var_i0 = var_l5;
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
          var_i1 = var_l6;
          var_i2 = 2u;
          var_i1 <<= (var_i2 & 31);
          var_i0 += var_i1;
          var_i1 = 4u;
          var_i0 -= var_i1;
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_i1 = var_l4;
          var_i0 = var_i0 == var_i1;
          if (var_i0) {goto var_B28;}
        }
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 241u;
        var_i1 = var_p2;
        var_i2 = var_l4;
        w2c_env_invoke_vii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l3 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l3;
        var_i1 = 1u;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_B7;}
      }
      var_i0 = 3271900u;
      var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B29;
    }
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B29;
    var_B31:;
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B29;
    var_B30:;
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B29:;
    var_p2 = var_i0;
    var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = 3271900u;
    var_i1 = w2c_env_llvm_eh_typeid_for(instance->w2c_env_instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B6;}
    var_i0 = var_p2;
    var_i0 = w2c_env_0x5F_cxa_begin_catch(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 250u;
    var_i1 = 3793996u;
    var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B37;}
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 251u;
    var_i1 = var_p1;
    var_i2 = var_l3;
    var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B37;}
    var_i0 = var_p1;
    if (var_i0) {goto var_B9;}
    var_i0 = 4u;
    var_i0 = w2c_env_0x5F_cxa_allocate_exception(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_i0;
    var_i1 = var_p2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 252u;
    var_i1 = var_l3;
    var_i2 = 3271900u;
    var_i3 = 0u;
    w2c_env_invoke_viii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B7;}
    var_B37:;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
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
    var_l3 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B6;}
    goto var_B14;
    var_B28:;
    var_i0 = var_p2;
    var_i1 = 0u;
    var_i2 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f31466(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B12;}
    var_i0 = var_p2;
    var_i1 = var_p2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l4 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 500u);
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 496u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i0;
    var_i0 = 3786772u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i0 = 3800336u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l4;
    var_i1 = var_l5;
    var_i2 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f46982(instance, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f32586(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B12;}
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 1407u;
    var_i1 = 3793468u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = 1u;
    var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i0;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l5;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_p1;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B42;}
      var_i0 = var_l4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
      var_l5 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 240u;
      var_i1 = var_p1;
      var_i2 = var_l5;
      var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l6 = var_i0;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B43;}
      var_i0 = var_l6;
      if (var_i0) {goto var_B42;}
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 249u;
      var_i0 = w2c_env_invoke_i(instance->w2c_env_instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p1 = var_i0;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p2 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B43;}
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 213u;
      var_i1 = var_p1;
      var_i2 = 0u;
      w2c_env_invoke_vii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p2 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B7;}
      var_B43:;
      var_i0 = 3271900u;
      var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B40;
      var_B42:;
      var_i0 = var_l4;
      var_i1 = var_p1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = 0u;
      var_p1 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 4409u;
      var_i1 = var_p2;
      var_i2 = 0u;
      var_i3 = var_l4;
      var_i4 = var_l3;
      var_i5 = 40u;
      var_i4 += var_i5;
      var_i5 = 0u;
      var_i0 = w2c_env_invoke_iiiiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p2 = var_i0;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l4 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B44;}
      var_i0 = var_p2;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B39;}
      var_i0 = 3796432u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l4 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 240u;
      var_i1 = var_p2;
      var_i2 = var_l4;
      var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p1 = var_i0;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B44;}
      var_i0 = var_p1;
      if (var_i0) {goto var_B39;}
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 241u;
      var_i1 = var_p2;
      var_i2 = var_l4;
      w2c_env_invoke_vii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p2 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B7;}
      var_B44:;
      var_i0 = 3271900u;
      var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B40;
    }
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B40:;
    var_p2 = var_i0;
    var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = 3271900u;
    var_i1 = w2c_env_llvm_eh_typeid_for(instance->w2c_env_instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B6;}
    var_i0 = var_p2;
    var_i0 = w2c_env_0x5F_cxa_begin_catch(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 250u;
    var_i1 = 3795764u;
    var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i0;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B46;}
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 251u;
    var_i1 = var_l4;
    var_i2 = var_p2;
    var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i0;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B46;}
    var_i0 = var_l4;
    if (var_i0) {goto var_B45;}
    var_i0 = 4u;
    var_i0 = w2c_env_0x5F_cxa_allocate_exception(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_i0;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 252u;
    var_i1 = var_l3;
    var_i2 = 3271900u;
    var_i3 = 0u;
    w2c_env_invoke_viii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B7;}
    var_B46:;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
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
    var_l3 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B6;}
    goto var_B14;
    var_B45:;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    w2c_env_0x5F_cxa_end_catch(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l3;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
    var_i0 = var_p2;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B11;}
    goto var_B8;
    var_B39:;
    var_i0 = var_l3;
    var_i1 = var_p1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_i1);
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
    var_p2 = var_i0;
    if (var_i0) {goto var_B8;}
    var_i0 = var_p1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B11;}
    var_i0 = 3797452u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    if (var_i0) {
      var_i0 = var_p2;
    } else {
      var_i0 = var_p2;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3797452u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    }
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_p2 = var_i0;
    var_i0 = var_l3;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 47u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_i2 = 48u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
    var_i0 = var_l3;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_i2 = 47u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
    var_i0 = 238u;
    var_i1 = var_p2;
    var_i2 = var_l3;
    var_i3 = 47u;
    var_i2 += var_i3;
    var_i3 = 0u;
    w2c_env_invoke_viii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B51;}
    var_i0 = 3797452u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    if (var_i0) {
      var_i0 = var_p2;
    } else {
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 235u;
      var_i1 = var_p2;
      w2c_env_invoke_vi(instance->w2c_env_instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p2 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B51;}
      var_i0 = 3797452u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    }
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_p2 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
    var_l7 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = 3805396u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
    var_l4 = var_i0;
    var_i0 = var_l3;
    var_j1 = var_l7;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
    var_i0 = 4410u;
    var_i1 = var_p2;
    var_i2 = var_l3;
    var_i3 = 8u;
    var_i2 += var_i3;
    var_i3 = var_l4;
    var_i4 = var_p1;
    w2c_env_invoke_viiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B50;}
    var_i0 = 0u;
    var_p2 = var_i0;
    goto var_B48;
    var_B51:;
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B49;
    var_B50:;
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B49:;
    var_p2 = var_i0;
    var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = 3271900u;
    var_i1 = w2c_env_llvm_eh_typeid_for(instance->w2c_env_instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B15;}
    var_i0 = var_p2;
    var_i0 = w2c_env_0x5F_cxa_begin_catch(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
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
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B16;}
    var_B48:;
    var_i0 = var_l3;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 47u);
    if (var_i0) {
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
      w2c_ThePixelsAreAlive_f43305(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p2;
    if (var_i0) {goto var_B10;}
  }
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
  var_p2 = var_i0;
  var_B17:;
  var_i0 = var_l3;
  var_i1 = 80u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  goto var_Bfunc;
  var_B16:;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B15:;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4411u;
  var_i1 = var_l3;
  var_i2 = 24u;
  var_i1 += var_i2;
  var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B6;}
  var_B14:;
  var_i0 = 0u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f596(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B13:;
  var_i0 = var_p2;
  w2c_ThePixelsAreAlive_f1025(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B12:;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 396u);
  var_i2 = var_l3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 392u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = 3847464u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_l3;
  var_i2 = 3843352u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46248(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = 3794068u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_l3;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42095(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 3830736u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B11:;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 396u);
  var_i2 = var_l3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 392u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = 3845164u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_l3;
  var_i2 = 3843400u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46248(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = 3794068u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_l3;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42095(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 3830736u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B10:;
  var_i0 = var_p2;
  w2c_ThePixelsAreAlive_f1025(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B9:;
  w2c_env_0x5F_cxa_end_catch(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 396u);
  var_i2 = var_l3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 392u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = 3847464u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_l3;
  var_i2 = 3843364u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46248(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = 3794068u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_l3;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42095(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 3830736u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B8:;
  var_i0 = var_p2;
  var_i1 = var_l3;
  var_i0 = w2c_ThePixelsAreAlive_f31017(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_l3;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f47717(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 3828724u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B7:;
  UNREACHABLE;
  var_B6:;
  var_i0 = var_p2;
  w2c_env_0x5F_resumeException(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31017(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4595211u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595211u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3852256u;
    var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    var_i0 = 3794088u;
    var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i1 = 3866224u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = var_p0;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f42104(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i1 = 3828720u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = 3795772u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i2 = var_p0;
  w2c_ThePixelsAreAlive_f31018(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f31018(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4595210u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3793620u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3799460u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595210u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u);
  var_p2 = var_i0;
  if (var_i0) {
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_l3 = var_i0;
  }
  var_i0 = 3793620u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l3;
  var_i2 = 1u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f987(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i0 = var_l3;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 0u;
    var_i2 = var_l4;
    var_i3 = 0u;
    var_i4 = var_l3;
    var_i5 = 0u;
    w2c_ThePixelsAreAlive_f47427(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 3799460u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i3 = 1u;
  var_i4 = 0u;
  w2c_ThePixelsAreAlive_f40946(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B3;}
  var_i0 = var_p2;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B3;}
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B3:;
  var_i0 = var_l4;
  var_i1 = var_l3;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31019(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p0;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f47717(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 3828724u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31020(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4595204u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797452u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797972u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595204u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = 2u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 3797452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = 3797972u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3797452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f31021(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u64 var_l4 = 0;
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
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595205u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3823276u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595205u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l4 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 3823276u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f27727(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31022(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4595206u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3823280u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595206u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 3823280u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = w2c_ThePixelsAreAlive_f27732(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f31023(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4595207u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3802284u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595207u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3802284u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3802284u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f31024(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595208u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3805388u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3788768u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3802288u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595208u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3802288u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3788768u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i2 = 3805388u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f28108(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31025(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4595209u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797456u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595209u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f1105(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = 3797456u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f1050(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31026(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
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
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595212u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595212u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3795140u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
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


void w2c_ThePixelsAreAlive_f31027(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6) {
  u32 var_l7 = 0;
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
  var_p6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p6;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_l7 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p6;
  var_i1 = var_p5;
  var_i2 = var_p4;
  var_i3 = var_p3;
  var_i4 = var_p2;
  var_i5 = 0u;
  var_i4 = var_i4 != var_i5;
  var_i5 = var_p1;
  var_i6 = 0u;
  w2c_ThePixelsAreAlive_f48260(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l7;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p6;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31028(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31029(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595213u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795764u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3845508u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595213u;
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
  var_i1 = 3845508u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f47702(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
  var_i0 = var_p0;
  var_i1 = 2148734270u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31030(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l5 = 0;
  u64 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595214u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795764u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3787064u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800336u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3857508u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595214u;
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
  var_i0 = 3787064u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = 3800336u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46982(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 3857508u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p2;
  var_i4 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f45122(instance, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31031(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l5 = 0;
  u64 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595215u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3787064u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800336u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3857508u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595215u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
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
  w2c_ThePixelsAreAlive_f47715(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3787064u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u);
  var_p0 = var_i0;
  var_i0 = 3800336u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46982(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = var_p1;
  var_i1 = 3857508u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p0;
  var_i3 = var_p2;
  var_i4 = 0u;
  w2c_ThePixelsAreAlive_f45125(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31032(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4595216u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3833704u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595216u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3833704u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  w2c_ThePixelsAreAlive_f1043(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31033(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794088u;
    var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i1 = 3866712u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = 0u;
    w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i1 = 3836148u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31034(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f45973(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = 3794088u;
    var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i1 = 3861124u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = 0u;
    w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i1 = 3836444u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31035(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595217u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3787536u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3841860u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595217u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 277712u;
  var_i1 = 3841860u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 3787536u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = w2c_ThePixelsAreAlive_f1058(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31036(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595218u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3787536u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3841860u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595218u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 277712u;
  var_i1 = 3841860u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 3787536u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = w2c_ThePixelsAreAlive_f1058(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31037(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i2 = 1u;
  var_i3 = 0u;
  var_i4 = var_p1;
  w2c_ThePixelsAreAlive_f31038(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31038(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f46208(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i1) {
      var_i1 = var_p0;
      var_i2 = var_p1;
      var_i3 = var_p1;
      var_i1 = w2c_ThePixelsAreAlive_f31039(instance, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    } else {
      var_i1 = var_p1;
    }
    var_i2 = var_p2;
    var_i3 = var_p3;
    var_i4 = 0u;
    w2c_ThePixelsAreAlive_f44208(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3861848u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3835548u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f31039(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4595220u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3793964u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3799880u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3799860u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3839772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3803248u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595220u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3803248u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p2;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3799860u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4604014u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3799860u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604014u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3799860u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p0;
  } else {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3799860u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = w2c_ThePixelsAreAlive_f1038(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3799880u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p0;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 4604013u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3799880u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4604013u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = 0u;
    var_p0 = var_i0;
    var_i0 = 3799880u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    if (var_i0) {
      var_i0 = var_p1;
    } else {
      var_i0 = var_p1;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3799880u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    }
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f44218(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    goto var_B3;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44218(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44121(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_B3:;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_i3 = 0u;
  var_i2 = w2c_ThePixelsAreAlive_f44121(instance, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f46209(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3793964u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = var_p2;
  var_i2 = 3839772u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f42080(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f31040(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i2 = 1u;
  var_i3 = 0u;
  var_i4 = var_p1;
  w2c_ThePixelsAreAlive_f31038(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31041(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_i1 = 285212672u;
  var_i0 &= var_i1;
  var_i1 = 16777216u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44174(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 4294967295u;
    var_i2 = 0u;
    var_i3 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f44217(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44157(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44176(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = var_p0;
  w2c_ThePixelsAreAlive_f31042(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31042(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595219u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820432u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820436u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595219u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44170(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 6u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B5;
    case 1: goto var_B4;
    default: goto var_B3;
  }
  var_B5:;
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44191(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  if (var_i0) {goto var_B2;}
  var_i0 = 3799864u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f44113(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3835552u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B4:;
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44189(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3820432u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = w2c_ThePixelsAreAlive_f2568(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44166(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 3835552u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B3:;
  goto var_Bfunc;
  var_B2:;
  var_i0 = var_p1;
  var_i1 = var_p0;
  w2c_ThePixelsAreAlive_f31019(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i2 = 3820436u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = w2c_ThePixelsAreAlive_f2625(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p0;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f47717(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 3828724u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31043(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44174(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 4294967295u;
    var_i2 = 0u;
    var_i3 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f44217(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44157(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44176(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p0;
    w2c_ThePixelsAreAlive_f31042(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31044(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4595221u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3799880u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3799860u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595221u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46208(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = 3799860u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p1;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 4604014u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3799860u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4604014u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = 3799860u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    if (var_i0) {
      var_i0 = var_p1;
    } else {
      var_i0 = var_p1;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3799860u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    }
    var_i0 = w2c_ThePixelsAreAlive_f1038(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3799880u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p1 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_p1;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = 4604013u;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 3799880u;
        w2c_ThePixelsAreAlive_f1036(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4604013u;
        var_i1 = 1u;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      }
      var_i0 = 0u;
      var_p1 = var_i0;
      var_i0 = 3799880u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l2 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      if (var_i0) {
        var_i0 = var_l2;
      } else {
        var_i0 = var_l2;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 3799880u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      }
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 0u;
      var_i0 = w2c_ThePixelsAreAlive_f44218(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l2 = var_i0;
      goto var_B4;
    }
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f44218(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l2 = var_i0;
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f44121(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_B4:;
    var_i0 = var_l2;
    var_i1 = var_p1;
    var_i2 = var_p0;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
    var_i3 = 0u;
    var_i2 = w2c_ThePixelsAreAlive_f44121(instance, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f46211(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 12u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f31045(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595222u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3824392u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3794172u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793060u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595222u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3793060u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 10u;
  var_i0 = w2c_ThePixelsAreAlive_f987(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_L3: 
      var_i0 = 3794172u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l1 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l1;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l2;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_i1 = 3824392u;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 = w2c_ThePixelsAreAlive_f42797(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l1 = var_i0;
      if (var_i0) {
        var_i0 = var_l1;
        var_i1 = var_p0;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
        var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B1;}
      }
      var_i0 = var_p0;
      var_i1 = var_l2;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = var_l1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_l2;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l2 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      if (var_i0) {goto var_L3;}
  }
  var_i0 = var_p0;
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
  return var_i0;
}


void w2c_ThePixelsAreAlive_f31046(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4595223u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3824388u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3794172u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595223u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 1u;
  var_i1 = 3824388u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = w2c_ThePixelsAreAlive_f42796(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3794172u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 0u;
  var_i1 = 3824388u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = w2c_ThePixelsAreAlive_f42796(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3794172u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f31045(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3794172u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31047(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595224u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3786260u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3841404u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595224u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 277712u;
  var_i1 = 3841404u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 3786260u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = w2c_ThePixelsAreAlive_f1058(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31048(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595225u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3786260u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3841404u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595225u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 277712u;
  var_i1 = 3841404u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 3786260u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = w2c_ThePixelsAreAlive_f1058(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31049(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    if (var_i0) {goto var_B0;}
    var_i0 = var_p0;
    var_i1 = var_p1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    goto var_Bfunc;
  }
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3866352u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3824380u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B0:;
  var_i0 = 3855028u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = 3797136u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46584(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3824380u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31050(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  w2c_ThePixelsAreAlive_f31049(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f31051(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4595226u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3793964u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795260u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795796u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3837876u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3801216u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595226u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795260u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 3795796u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f43919(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_l5;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f43899(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l4 = var_i0;
  if (var_i0) {goto var_B3;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = 3801216u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p3;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3793964u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i1 = var_p3;
  var_i2 = 3837876u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f42080(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p3;
    var_i1 = var_p1;
    var_i2 = var_l4;
    var_i3 = var_p3;
    var_i0 = w2c_ThePixelsAreAlive_f31052(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  goto var_B4;
  var_B5:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = 3801216u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p3;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3793964u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i1 = var_p3;
  var_i2 = 3837876u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f42080(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B4;}
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_i2 = var_l4;
  var_i3 = var_p3;
  var_i0 = w2c_ThePixelsAreAlive_f31052(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_B4:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  if (var_i0) {goto var_B3;}
  var_i0 = var_p2;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_B3:;
  var_i0 = var_l4;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31052(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4595227u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3793964u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3837864u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3801208u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595227u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3801208u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3793964u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i2 = 3837864u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f42080(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_i3 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f31053(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31053(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4595230u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3793964u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3837868u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3801212u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595230u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3801212u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i0 = var_p2;
  if (var_i0) {goto var_B1;}
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4595231u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3801212u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595231u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = 3801212u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
  var_l6 = var_i0;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 184u);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l7;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 4u;
  var_i0 -= var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_p3;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p3;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p3;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3793964u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_p3;
  var_i2 = 3837868u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f42080(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31054(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f31051(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31055(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f31052(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f31056(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4595228u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796276u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3799860u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3845692u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595228u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = 3799860u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3799860u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p4 = var_i0;
  }
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44237(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 0u;
  var_p3 = var_i0;
  var_i0 = 3796276u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_p1;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_l5 = var_i2;
  var_i2 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 182u);
  var_l7 = var_i2;
  var_i2 = !(var_i2);
  if (var_i2) {goto var_B5;}
  var_i2 = var_l5;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 88u);
  var_l6 = var_i2;
  var_L6: 
    var_i2 = var_p4;
    var_i3 = var_l6;
    var_i4 = var_p3;
    var_i5 = 3u;
    var_i4 <<= (var_i5 & 31);
    var_i3 += var_i4;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_i2 = var_i2 != var_i3;
    if (var_i2) {
      var_i2 = var_l7;
      var_i3 = var_p3;
      var_i4 = 1u;
      var_i3 += var_i4;
      var_p3 = var_i3;
      var_i2 = var_i2 != var_i3;
      if (var_i2) {goto var_L6;}
      goto var_B5;
    }
  var_i2 = var_l6;
  var_i3 = var_p3;
  var_i4 = 3u;
  var_i3 <<= (var_i4 & 31);
  var_i2 += var_i3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = 3u;
  var_i2 <<= (var_i3 & 31);
  var_i3 = var_l5;
  var_i2 += var_i3;
  var_i3 = 200u;
  var_i2 += var_i3;
  goto var_B4;
  var_B5:;
  var_i2 = var_p1;
  var_i3 = var_p4;
  var_i4 = 1u;
  var_i2 = w2c_ThePixelsAreAlive_f53915(instance, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B4:;
  var_p3 = var_i2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_p3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31057(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p1;
  w2c_ThePixelsAreAlive_f31056(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31058(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4595229u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3799120u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3837856u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3837860u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3801204u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800940u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595229u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 4595211u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595211u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = 0u;
    var_p2 = var_i0;
    var_i0 = 3795772u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_i0;
    var_i0 = 4595210u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3793620u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3799460u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4595210u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_l3;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u);
    var_l5 = var_i0;
    if (var_i0) {
      var_i0 = var_l5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_p2 = var_i0;
    }
    var_i0 = 3793620u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p2;
    var_i2 = 1u;
    var_i1 += var_i2;
    var_i0 = w2c_ThePixelsAreAlive_f987(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i0;
    var_i0 = var_p2;
    if (var_i0) {
      var_i0 = var_l5;
      var_i1 = 0u;
      var_i2 = var_l4;
      var_i3 = 0u;
      var_i4 = var_p2;
      var_i5 = 0u;
      w2c_ThePixelsAreAlive_f47427(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 3799460u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i0;
    var_i1 = var_p0;
    var_i2 = 0u;
    var_i3 = 1u;
    var_i4 = 0u;
    w2c_ThePixelsAreAlive_f40946(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l5;
    if (var_i0) {
      var_i0 = var_l5;
      var_i1 = var_l4;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
      var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B10;}
    }
    var_i0 = var_l4;
    var_i1 = var_p2;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = var_l5;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_l4;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_p1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B7;}
    var_i0 = 3801204u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 235u;
      var_i1 = var_p2;
      w2c_env_invoke_vi(instance->w2c_env_instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p2 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = 3801204u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p2 = var_i0;
    }
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l4 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      if (var_i0) {
        var_i0 = var_p2;
      } else {
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 235u;
        var_i1 = var_p2;
        w2c_env_invoke_vi(instance->w2c_env_instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p2 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p2;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B18;}
        var_i0 = 3801204u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      }
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 384u;
      var_i1 = 3799120u;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l4 = var_i0;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p2 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B17;}
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 4412u;
      var_i1 = var_l4;
      var_i2 = var_l5;
      var_i3 = 3837856u;
      var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
      var_i4 = 0u;
      w2c_env_invoke_viiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p2 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B17;}
      var_i0 = 3801204u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
      var_i1 = var_l4;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    }
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 236u);
    var_l5 = var_i0;
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 232u);
    var_p2 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = var_l4;
    var_i3 = var_l3;
    var_i4 = var_l5;
    w2c_env_invoke_viiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B6;}
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B8;
    var_B18:;
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B8;
    var_B17:;
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B8;
  }
  var_i0 = 3852256u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i1 = 3866224u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = var_p0;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f42104(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = 3828720u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B10:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B9:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B8:;
  var_l3 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 3271900u;
  var_i1 = w2c_env_llvm_eh_typeid_for(instance->w2c_env_instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_l3;
  var_i0 = w2c_env_0x5F_cxa_begin_catch(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 250u;
  var_i1 = 3795764u;
  var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 251u;
  var_i1 = var_l4;
  var_i2 = var_p2;
  var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_l4;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  w2c_env_0x5F_cxa_end_catch(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3793236u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 2u;
  var_i0 = w2c_ThePixelsAreAlive_f987(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i1 = var_p0;
  w2c_ThePixelsAreAlive_f48788(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p2;
  w2c_ThePixelsAreAlive_f48788(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = 3793984u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = var_l3;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42085(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f31017(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_B7:;
  var_i0 = 3801204u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3801204u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    if (var_i0) {
      var_i0 = var_p0;
    } else {
      var_i0 = var_p0;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3801204u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    }
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = 3800940u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
    var_i1 = var_p0;
    var_i2 = 3837860u;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f43942(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3801204u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i1 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  }
  var_i0 = var_p2;
  var_i1 = var_l3;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f43943(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B6:;
  goto var_Bfunc;
  var_B5:;
  var_i0 = 4u;
  var_i0 = w2c_env_0x5F_cxa_allocate_exception(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = var_l3;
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
  var_l3 = var_i0;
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
  var_p0 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = 0u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f596(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B3:;
  UNREACHABLE;
  var_B2:;
  var_i0 = var_l3;
  w2c_env_0x5F_resumeException(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31059(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p3;
  if (var_i0) {goto var_B0;}
  var_i0 = 4595231u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3801212u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595231u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 0u;
  var_p3 = var_i0;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = 3801212u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
  var_l6 = var_i0;
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 184u);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_l7;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 4u;
  var_i0 -= var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p3 = var_i0;
  var_B0:;
  var_i0 = var_p0;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f31060(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 0u;
  var_p1 = var_i0;
  var_i0 = 4595231u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3801212u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595231u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = 3801212u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
  var_l3 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l4 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 184u);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
  var_i1 = var_l3;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 4u;
  var_i0 -= var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l2;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p1 = var_i0;
  var_B1:;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f31061(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l3;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 4595232u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794956u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795796u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3796276u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3837872u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3801216u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595232u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_i2 = 12u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l3;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 3801216u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 384u;
      var_i1 = 3794956u;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l4 = var_i0;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p1 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p1;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 4413u;
      var_i1 = var_l4;
      var_i2 = 0u;
      var_i3 = 3837872u;
      var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
      var_i4 = 0u;
      w2c_env_invoke_viiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p1 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p1;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = 3801216u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
      var_i1 = var_l4;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_p0 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_l2 = var_i0;
    }
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_p0 = var_i0;
    var_i0 = 3795796u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 235u;
      var_i1 = var_p1;
      w2c_env_invoke_vi(instance->w2c_env_instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p1 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p1;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B11;}
    }
    var_i0 = 0u;
    var_p1 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 4414u;
    var_i1 = var_l2;
    var_i2 = var_l4;
    var_i3 = var_p0;
    var_i4 = 1u;
    var_i5 = 0u;
    w2c_env_invoke_viiiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 0u;
    var_l2 = var_i0;
    var_i0 = var_p0;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B7;}
    var_B11:;
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B8;
    var_B9:;
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B8:;
    var_p1 = var_i0;
    var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = 3271900u;
    var_i1 = w2c_env_llvm_eh_typeid_for(instance->w2c_env_instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B3;}
    var_i0 = var_p1;
    var_i0 = w2c_env_0x5F_cxa_begin_catch(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = var_p1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 58u;
    w2c_env_invoke_v(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 1u;
    var_l2 = var_i0;
    var_i0 = var_p0;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B4;}
    var_B7:;
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i0 = var_p1;
    if (var_i0) {goto var_B2;}
    var_i0 = var_l2;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B5;}
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_p0 = var_i0;
  }
  var_i0 = 0u;
  var_p1 = var_i0;
  var_i0 = 3796276u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 182u);
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B14;}
  var_i0 = var_l6;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
  var_p0 = var_i0;
  var_L15: 
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i2 = var_p1;
    var_i3 = 3u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_l4;
      var_i1 = var_p1;
      var_i2 = 1u;
      var_i1 += var_i2;
      var_p1 = var_i1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L15;}
      goto var_B14;
    }
  var_i0 = var_l6;
  var_i1 = var_p0;
  var_i2 = var_p1;
  var_i3 = 3u;
  var_i2 <<= (var_i3 & 31);
  var_i1 += var_i2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = 3u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 192u;
  var_i0 += var_i1;
  goto var_B13;
  var_B14:;
  var_i0 = var_l5;
  var_i1 = var_l2;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f53915(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B13:;
  var_p1 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B5:;
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B4:;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B3:;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4415u;
  var_i1 = var_l3;
  var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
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
  UNREACHABLE;
  var_B2:;
  var_i0 = var_p1;
  w2c_ThePixelsAreAlive_f1025(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p1;
  w2c_env_0x5F_resumeException(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f31062(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  if (var_i0) {
    var_i0 = var_l1;
    w2c_ThePixelsAreAlive_f1025(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f31063(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 0u;
  var_p1 = var_i0;
  var_i0 = 4595233u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796276u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595233u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3796276u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_l2;
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
  }
  var_i0 = var_p1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l3 = var_i1;
  var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 182u);
  var_l5 = var_i1;
  var_i1 = !(var_i1);
  if (var_i1) {goto var_B4;}
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 88u);
  var_l4 = var_i1;
  var_i1 = 0u;
  var_p0 = var_i1;
  var_L5: 
    var_i1 = var_l2;
    var_i2 = var_l4;
    var_i3 = var_p0;
    var_i4 = 3u;
    var_i3 <<= (var_i4 & 31);
    var_i2 += var_i3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i1 = var_i1 != var_i2;
    if (var_i1) {
      var_i1 = var_l5;
      var_i2 = var_p0;
      var_i3 = 1u;
      var_i2 += var_i3;
      var_p0 = var_i2;
      var_i1 = var_i1 != var_i2;
      if (var_i1) {goto var_L5;}
      goto var_B4;
    }
  var_i1 = var_l3;
  var_i2 = var_l4;
  var_i3 = var_p0;
  var_i4 = 3u;
  var_i3 <<= (var_i4 & 31);
  var_i2 += var_i3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = 3u;
  var_i2 <<= (var_i3 & 31);
  var_i1 += var_i2;
  var_i2 = 192u;
  var_i1 += var_i2;
  goto var_B3;
  var_B4:;
  var_i1 = var_p1;
  var_i2 = var_l2;
  var_i3 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f53915(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B3:;
  var_p0 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_Bfunc;
  var_B1:;
  var_i0 = var_p0;
  var_i1 = var_l2;
  w2c_ThePixelsAreAlive_f1050(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31064(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 12u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31065(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44121(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 12u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31066(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4595234u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3801204u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595234u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3801204u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3801204u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31067(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595235u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595235u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = 3795772u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i1 = var_p0;
  w2c_ThePixelsAreAlive_f1050(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f47717(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 3828724u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31068(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595236u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595236u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = 3795772u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i1 = var_p0;
  w2c_ThePixelsAreAlive_f1050(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f47717(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 3828724u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31069(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31070(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794088u;
    var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i1 = 3866784u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = 0u;
    w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i1 = 3836440u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31071(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 190u);
    var_i1 = 16u;
    var_i0 &= var_i1;
    if (var_i0) {
      var_i0 = var_p1;
      var_i1 = var_l2;
      var_i1 = w2c_ThePixelsAreAlive_f1064(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l2 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l2;
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B0;
    }
    var_i0 = var_p1;
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_f1062(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    goto var_B0;
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_B0:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p0 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 190u);
    var_i1 = 16u;
    var_i0 &= var_i1;
    if (var_i0) {
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = w2c_ThePixelsAreAlive_f1064(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p0 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
      var_i0 = var_p0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_Bfunc;
    }
    var_i0 = var_p1;
    var_i1 = var_p0;
    var_i1 = w2c_ThePixelsAreAlive_f1062(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    goto var_Bfunc;
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31072(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595237u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3801092u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595237u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = var_l2;
    var_i2 = 3801092u;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i1 = w2c_ThePixelsAreAlive_f1063(instance, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 3801092u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i0 = w2c_ThePixelsAreAlive_f1063(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 190u);
    var_i1 = 16u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    w2c_ThePixelsAreAlive_f1065(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B1;
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_B1:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = var_l2;
    var_i2 = 3801092u;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i1 = w2c_ThePixelsAreAlive_f1063(instance, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 3801092u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i0 = w2c_ThePixelsAreAlive_f1063(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 190u);
    var_i1 = 16u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
    var_i0 = var_p1;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    w2c_ThePixelsAreAlive_f1065(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_B3:;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31073(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  if (var_i0) {
    var_i0 = var_l1;
    var_i1 = var_l1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l1 = var_i0;
  if (var_i0) {
    var_i0 = var_l1;
    var_i1 = var_l1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31074(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f30809(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31075(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i2 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B0;}
  }
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f42103(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3833492u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B0:;
  var_i0 = var_p0;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f30809(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f31076(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 12u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31077(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f1104(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f31078(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794088u;
    var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    var_i1 = 3862208u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = 0u;
    w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i1 = 3831848u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31079(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4595238u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3806972u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789132u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795824u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795864u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3798860u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595238u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795824u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p2;
  } else {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795824u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = 3789132u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i1 = var_p2;
  var_i2 = 3806972u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f2350(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = 3795864u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i1 = var_p1;
  var_i2 = 3u;
  var_i3 = 1u;
  var_i4 = 1u;
  var_i5 = 0u;
  w2c_ThePixelsAreAlive_f45667(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p1 = var_i0;
  var_i0 = 3798860u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_l3;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f31415(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31080(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4595239u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3806972u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789132u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795824u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3798860u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595239u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795824u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p2;
  } else {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795824u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = 3789132u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_l3;
  var_i2 = 3806972u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f2350(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = 3798860u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f31415(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31081(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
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
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 27u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B4;}
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_i2 = 28u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_l3;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_i2 = 27u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = 238u;
    var_i1 = var_p2;
    var_i2 = var_l3;
    var_i3 = 27u;
    var_i2 += var_i3;
    var_i3 = 0u;
    w2c_env_invoke_viii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
      var_p2 = var_i0;
      if (var_i0) {
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 4416u;
        var_i1 = var_p2;
        var_i2 = 0u;
        w2c_env_invoke_vii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p2 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p2;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B8;}
        var_i0 = var_p0;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      }
      var_i0 = 0u;
      var_p2 = var_i0;
      var_i0 = var_p0;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 4417u;
      var_i1 = var_p0;
      var_i2 = 1u;
      var_i3 = 0u;
      w2c_env_invoke_viii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l4 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B6;}
      var_i0 = 3271900u;
      var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B7;
    }
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B7;
    var_B8:;
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B7:;
    var_p2 = var_i0;
    var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = 3271900u;
    var_i1 = w2c_env_llvm_eh_typeid_for(instance->w2c_env_instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B2;}
    var_i0 = var_p2;
    var_i0 = w2c_env_0x5F_cxa_begin_catch(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = 58u;
    w2c_env_invoke_v(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 1u;
    var_l5 = var_i0;
    var_i0 = var_l4;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B3;}
    var_B6:;
    var_i0 = var_l3;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 27u);
    if (var_i0) {
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
      w2c_ThePixelsAreAlive_f43305(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p2;
    if (var_i0) {goto var_B1;}
    var_i0 = var_l5;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B4;}
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f31453(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B4:;
  var_i0 = var_l3;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B3:;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B2:;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4418u;
  var_i1 = var_l3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = 0u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f596(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p2;
  w2c_ThePixelsAreAlive_f1025(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B0:;
  var_i0 = var_p2;
  w2c_env_0x5F_resumeException(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f31082(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f31083(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31083(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4595240u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796792u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595240u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = 3796792u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i2 = var_p0;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 182u);
  var_l5 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B3;}
  var_i0 = var_l4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
  var_p1 = var_i0;
  var_i0 = 0u;
  var_p0 = var_i0;
  var_L4: 
    var_i0 = var_l2;
    var_i1 = var_p1;
    var_i2 = var_p0;
    var_i3 = 3u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_l5;
      var_i1 = var_p0;
      var_i2 = 1u;
      var_i1 += var_i2;
      var_p0 = var_i1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L4;}
      goto var_B3;
    }
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = 3u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 3u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = var_l4;
  var_i0 += var_i1;
  var_i1 = 200u;
  var_i0 += var_i1;
  goto var_B2;
  var_B3:;
  var_i0 = var_l3;
  var_i1 = var_l2;
  var_i2 = 1u;
  var_i0 = w2c_ThePixelsAreAlive_f53915(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B2:;
  var_p0 = var_i0;
  var_i0 = var_l3;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_Bfunc;
  var_B1:;
  var_i0 = 3797984u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 0u;
  var_i2 = 3846508u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f46729(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3833544u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31084(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4595241u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3799508u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595241u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i3 = 1u;
  var_i4 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f31085(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = 3799508u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f1050(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31085(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0;
  u64 var_l11 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 160u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595243u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3806976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3806980u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3806972u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3806984u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789132u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3796472u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3796512u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3796792u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3799520u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3799508u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595243u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u, var_j1);
  var_i0 = var_l6;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u, var_i1);
  var_i0 = var_l6;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_i1);
  var_i0 = var_l6;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 127u, var_i1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_j1);
  var_i0 = var_l6;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_j1);
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l5 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B24;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B24;}
    var_i0 = var_l6;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 139u, var_i1);
    var_i0 = var_l6;
    var_i1 = var_l5;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 140u, var_i1);
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l6;
    var_i1 = var_l6;
    var_i2 = 140u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_i1);
    var_i0 = var_l6;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
    var_i0 = var_l6;
    var_i1 = var_l6;
    var_i2 = 139u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_i1);
    var_i0 = 238u;
    var_i1 = var_l5;
    var_i2 = var_l6;
    var_i3 = 139u;
    var_i2 += var_i3;
    var_i3 = 0u;
    w2c_env_invoke_viii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l5;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 250u;
        var_i1 = 3797984u;
        var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p0 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p0;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B27;}
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 384u;
        var_i1 = var_l5;
        var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p0 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p0;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B27;}
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 250u;
        var_i1 = 3846508u;
        var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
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
        if (var_i0) {goto var_B27;}
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 4419u;
        var_i1 = var_l5;
        var_i2 = 0u;
        var_i3 = var_p1;
        var_i4 = 0u;
        w2c_env_invoke_viiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p0 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p0;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B27;}
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 250u;
        var_i1 = 3833548u;
        var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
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
        if (var_i0) {goto var_B27;}
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 213u;
        var_i1 = var_l5;
        var_i2 = var_p1;
        w2c_env_invoke_vii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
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
        if (var_i0) {goto var_B13;}
        var_B27:;
        var_i0 = 3271900u;
        var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        goto var_B8;
      }
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
      if (var_i0) {
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 4420u;
        var_i1 = var_l5;
        var_i2 = var_p1;
        var_i3 = var_l6;
        var_i4 = 144u;
        var_i3 += var_i4;
        var_i4 = 3806980u;
        var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
        var_i0 = w2c_env_invoke_iiiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l7 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l7;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B28;}
        var_i0 = var_l6;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 148u);
        var_i1 = 4294967295u;
        var_i2 = var_l5;
        var_i0 = var_i2 ? var_i0 : var_i1;
        var_l7 = var_i0;
        var_i0 = var_l6;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u);
        var_i1 = 0u;
        var_i2 = var_l5;
        var_i0 = var_i2 ? var_i0 : var_i1;
        var_p4 = var_i0;
        if (var_i0) {goto var_B31;}
        var_i0 = var_l7;
        var_i1 = 4294967295u;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_B31;}
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 4421u;
        var_i1 = var_l5;
        var_i2 = var_p1;
        var_i3 = 0u;
        var_i0 = w2c_env_invoke_iiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_l7 = var_i0;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l5;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B29;}
        var_B31:;
        var_i0 = var_p4;
        if (var_i0) {goto var_B35;}
        var_i0 = var_l7;
        var_i1 = 4294967295u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B35;}
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
        var_l5 = var_i0;
        var_i0 = var_p3;
        if (var_i0) {
          var_i0 = 4074548u;
          var_i1 = 0u;
          i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
          var_i0 = 4422u;
          var_i1 = var_l5;
          var_i2 = var_l7;
          var_i3 = 0u;
          var_i0 = w2c_env_invoke_iiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
          var_p4 = var_i0;
          var_i0 = 4074548u;
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_p3 = var_i0;
          var_i0 = 4074548u;
          var_i1 = 0u;
          i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
          var_i0 = 1u;
          var_l5 = var_i0;
          var_i0 = var_p3;
          var_i1 = 1u;
          var_i0 = var_i0 != var_i1;
          if (var_i0) {
            var_i0 = var_l6;
            var_i1 = 1u;
            i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u, var_i1);
            goto var_B39;
          }
          var_i0 = 3271900u;
          var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
          goto var_B8;
        }
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 4423u;
        var_i1 = var_l5;
        var_i2 = var_l7;
        var_i3 = var_l6;
        var_i4 = 132u;
        var_i3 += var_i4;
        var_i4 = 0u;
        var_i0 = w2c_env_invoke_iiiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_p4 = var_i0;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l5;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B38;}
        var_i0 = var_l6;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u);
        var_l5 = var_i0;
        var_B39:;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l5;
        var_i1 = 0u;
        var_i0 = w2c_ThePixelsAreAlive_f31414(instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_p3 = var_i0;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l5;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B37;}
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l6;
        var_j1 = 0ull;
        i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
        var_i0 = var_l6;
        var_i1 = 72u;
        var_i0 += var_i1;
        var_i1 = var_l7;
        var_i2 = var_p4;
        var_i3 = 0u;
        var_i4 = var_p3;
        var_i2 = var_i4 ? var_i2 : var_i3;
        var_i3 = 0u;
        w2c_ThePixelsAreAlive_f31413(instance, var_i0, var_i1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l5;
        var_i1 = 1u;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_B36;}
        var_i0 = 3271900u;
        var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        goto var_B8;
        var_B38:;
        var_i0 = 3271900u;
        var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        goto var_B8;
        var_B37:;
        var_i0 = 3271900u;
        var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        goto var_B8;
        var_B36:;
        var_i0 = var_l6;
        var_i1 = var_l6;
        var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 72u);
        i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u, var_j1);
        var_i0 = var_l6;
        var_i1 = var_p0;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
        var_l5 = var_i1;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_i1);
        var_i0 = var_l6;
        var_i1 = 0u;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 127u, var_i1);
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l6;
        var_i1 = var_l6;
        var_i2 = 128u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_i1);
        var_i0 = var_l6;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
        var_i0 = var_l6;
        var_i1 = var_l6;
        var_i2 = 127u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_i1);
        var_i0 = 238u;
        var_i1 = var_l5;
        var_i2 = var_l6;
        var_i3 = 127u;
        var_i2 += var_i3;
        var_i3 = 0u;
        w2c_env_invoke_viii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l5;
        var_i1 = 1u;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {
          var_i0 = var_p0;
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
          var_l5 = var_i0;
          var_i0 = 4074548u;
          var_i1 = 0u;
          i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
          var_i0 = var_l6;
          var_i1 = var_l6;
          var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 144u);
          var_l11 = var_j1;
          i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
          var_i0 = 3806984u;
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_p3 = var_i0;
          var_i0 = var_l6;
          var_j1 = var_l11;
          i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_j1);
          var_i0 = 4426u;
          var_i1 = var_l5;
          var_i2 = var_p1;
          var_i3 = var_l6;
          var_i4 = 48u;
          var_i3 += var_i4;
          var_i4 = var_p3;
          w2c_env_invoke_viiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
          var_i0 = 4074548u;
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_l5 = var_i0;
          var_i0 = 4074548u;
          var_i1 = 0u;
          i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
          var_i0 = var_l5;
          var_i1 = 1u;
          var_i0 = var_i0 == var_i1;
          if (var_i0) {goto var_B44;}
          var_i0 = 15u;
          var_l7 = var_i0;
          var_i0 = 0u;
          var_l5 = var_i0;
          goto var_B42;
        }
        var_i0 = 3271900u;
        var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        goto var_B43;
        var_B44:;
        var_i0 = 3271900u;
        var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_B43:;
        var_l5 = var_i0;
        var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_p3 = var_i0;
        var_i1 = 3271900u;
        var_i1 = w2c_env_llvm_eh_typeid_for(instance->w2c_env_instance, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_B33;}
        var_i0 = var_l5;
        var_i0 = w2c_env_0x5F_cxa_begin_catch(instance->w2c_env_instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
        var_i0 = 0u;
        var_l7 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l6;
        var_i1 = var_l5;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
        var_i0 = 58u;
        w2c_env_invoke_v(instance->w2c_env_instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p3 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p3;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B34;}
        var_B42:;
        var_i0 = var_l6;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 127u);
        if (var_i0) {
          var_i0 = 4074548u;
          var_i1 = 0u;
          i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
          var_i0 = 4427u;
          var_i1 = var_l6;
          var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 128u);
          var_i2 = 0u;
          w2c_env_invoke_vii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
          var_i0 = 4074548u;
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_p3 = var_i0;
          var_i0 = 4074548u;
          var_i1 = 0u;
          i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
          var_i0 = var_p3;
          var_i1 = 1u;
          var_i0 = var_i0 == var_i1;
          if (var_i0) {goto var_B47;}
        }
        var_i0 = var_l5;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B46;}
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 1054u;
        var_i1 = var_l5;
        w2c_env_invoke_vi(instance->w2c_env_instance, var_i0, var_i1);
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
        if (var_i0) {goto var_B13;}
        var_B47:;
        var_i0 = 3271900u;
        var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        goto var_B8;
        var_B46:;
        var_i0 = 0u;
        var_l5 = var_i0;
        var_i0 = 0u;
        var_p3 = var_i0;
        var_i0 = var_l7;
        switch (var_i0) {
          case 0: goto var_B35;
          case 1: goto var_B6;
          case 2: goto var_B6;
          case 3: goto var_B6;
          case 4: goto var_B6;
          case 5: goto var_B6;
          case 6: goto var_B6;
          case 7: goto var_B6;
          case 8: goto var_B6;
          case 9: goto var_B6;
          case 10: goto var_B6;
          case 11: goto var_B6;
          case 12: goto var_B6;
          case 13: goto var_B6;
          case 14: goto var_B6;
          case 15: goto var_B35;
          default: goto var_B6;
        }
        var_B35:;
        var_i0 = 0u;
        var_l5 = var_i0;
        var_i0 = var_p4;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B32;}
        var_i0 = var_p4;
        var_p3 = var_i0;
        goto var_B6;
        var_B34:;
        var_i0 = 3271900u;
        var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_l5 = var_i0;
        var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_p3 = var_i0;
        var_B33:;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 4428u;
        var_i1 = var_l6;
        var_i2 = 72u;
        var_i1 += var_i2;
        var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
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
        if (var_i0) {goto var_B7;}
        goto var_B3;
        var_B32:;
        var_i0 = var_p4;
        var_p3 = var_i0;
        var_i0 = var_p2;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B6;}
      }
      var_i0 = var_p0;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
      if (var_i0) {goto var_B20;}
      var_i0 = var_p2;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B55;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
      if (var_i0) {goto var_B55;}
      var_i0 = 3799520u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 235u;
        var_i1 = var_l5;
        w2c_env_invoke_vi(instance->w2c_env_instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l5;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B54;}
      }
      var_i0 = 4602288u;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 233u;
        var_i1 = 3799520u;
        w2c_env_invoke_vi(instance->w2c_env_instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l5;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B53;}
        var_i0 = 4602288u;
        var_i1 = 1u;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      }
      var_i0 = 3799520u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      if (var_i0) {
        var_i0 = var_l5;
      } else {
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 235u;
        var_i1 = var_l5;
        w2c_env_invoke_vi(instance->w2c_env_instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l5;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B53;}
        var_i0 = 3799520u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      }
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l7 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 384u;
      var_i1 = 3789132u;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p3 = var_i0;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B52;}
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 4429u;
      var_i1 = var_p3;
      var_i2 = var_l7;
      var_i3 = 3806972u;
      var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
      w2c_env_invoke_viii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B52;}
      var_i0 = var_p0;
      var_i1 = var_p3;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
      var_B55:;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
      var_l5 = var_i0;
      if (var_i0) {goto var_B22;}
      var_i0 = 0u;
      var_l5 = var_i0;
      var_i0 = 3796792u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p3 = var_i0;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_l9 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l8 = var_i0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 182u);
      var_p4 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B50;}
      var_i0 = var_l8;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
      var_l7 = var_i0;
      goto var_B51;
      var_B54:;
      var_i0 = 3271900u;
      var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B8;
      var_B53:;
      var_i0 = 3271900u;
      var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B8;
      var_B52:;
      var_i0 = 3271900u;
      var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B8;
      var_B51:;
      var_L59: 
        var_i0 = var_p3;
        var_i1 = var_l7;
        var_i2 = var_l5;
        var_i3 = 3u;
        var_i2 <<= (var_i3 & 31);
        var_i1 += var_i2;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_i0 = var_i0 != var_i1;
        if (var_i0) {
          var_i0 = var_p4;
          var_i1 = var_l5;
          var_i2 = 1u;
          var_i1 += var_i2;
          var_l5 = var_i1;
          var_i0 = var_i0 != var_i1;
          if (var_i0) {goto var_L59;}
          goto var_B50;
        }
      var_i0 = var_l7;
      var_i1 = var_l5;
      var_i2 = 3u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = 3u;
      var_i0 <<= (var_i1 & 31);
      var_i1 = var_l8;
      var_i0 += var_i1;
      var_i1 = 200u;
      var_i0 += var_i1;
      var_l5 = var_i0;
      goto var_B49;
      var_B50:;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 244u;
      var_i1 = var_l9;
      var_i2 = var_p3;
      var_i3 = 1u;
      var_i0 = w2c_env_invoke_iiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l5 = var_i0;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p3 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_B49:;
      var_i0 = var_l5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_p3 = var_i0;
      var_i0 = var_l5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l5;
      var_i1 = var_l9;
      var_i2 = var_p3;
      var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l8 = var_i0;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_L64: 
        var_i0 = 3796512u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p3 = var_i0;
        var_i0 = var_l8;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l10 = var_i0;
        var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 182u);
        var_l7 = var_i0;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B72;}
        var_i0 = var_l10;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
        var_p4 = var_i0;
        var_i0 = 0u;
        var_l5 = var_i0;
        var_L73: 
          var_i0 = var_p3;
          var_i1 = var_p4;
          var_i2 = var_l5;
          var_i3 = 3u;
          var_i2 <<= (var_i3 & 31);
          var_i1 += var_i2;
          var_l9 = var_i1;
          var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
          var_i0 = var_i0 != var_i1;
          if (var_i0) {
            var_i0 = var_l7;
            var_i1 = var_l5;
            var_i2 = 1u;
            var_i1 += var_i2;
            var_l5 = var_i1;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_L73;}
            goto var_B72;
          }
        var_i0 = var_l10;
        var_i1 = var_l9;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
        var_i2 = 3u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = 192u;
        var_i0 += var_i1;
        var_l5 = var_i0;
        goto var_B71;
        var_B72:;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 244u;
        var_i1 = var_l8;
        var_i2 = var_p3;
        var_i3 = 0u;
        var_i0 = w2c_env_invoke_iiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p3 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p3;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B70;}
        var_B71:;
        var_i0 = var_l5;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
        var_p3 = var_i0;
        var_i0 = var_l5;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l5;
        var_i1 = var_l8;
        var_i2 = var_p3;
        var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_p3 = var_i0;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l5;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B70;}
        var_i0 = var_p3;
        if (var_i0) {goto var_B65;}
        var_i0 = var_p2;
        if (var_i0) {goto var_B21;}
        var_i0 = 0u;
        var_l5 = var_i0;
        var_i0 = 3796792u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p3 = var_i0;
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
        var_l9 = var_i0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l8 = var_i0;
        var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 182u);
        var_p4 = var_i0;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B68;}
        var_i0 = var_l8;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
        var_l7 = var_i0;
        goto var_B69;
        var_B70:;
        var_i0 = 3271900u;
        var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        goto var_B8;
        var_B69:;
        var_L75: 
          var_i0 = var_p3;
          var_i1 = var_l7;
          var_i2 = var_l5;
          var_i3 = 3u;
          var_i2 <<= (var_i3 & 31);
          var_i1 += var_i2;
          var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
          var_i0 = var_i0 != var_i1;
          if (var_i0) {
            var_i0 = var_p4;
            var_i1 = var_l5;
            var_i2 = 1u;
            var_i1 += var_i2;
            var_l5 = var_i1;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_L75;}
            goto var_B68;
          }
        var_i0 = var_l8;
        var_i1 = var_l7;
        var_i2 = var_l5;
        var_i3 = 3u;
        var_i2 <<= (var_i3 & 31);
        var_i1 += var_i2;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
        var_i2 = 3u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = 192u;
        var_i0 += var_i1;
        var_l5 = var_i0;
        goto var_B67;
        var_B68:;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 244u;
        var_i1 = var_l9;
        var_i2 = var_p3;
        var_i3 = 0u;
        var_i0 = w2c_env_invoke_iiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p3 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p3;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B66;}
        var_B67:;
        var_i0 = var_l5;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
        var_p3 = var_i0;
        var_i0 = var_l5;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l5;
        var_i1 = var_l9;
        var_i2 = var_p3;
        w2c_env_invoke_vii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l5;
        var_i1 = 1u;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_B21;}
        var_B66:;
        var_i0 = 3271900u;
        var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        goto var_B8;
        var_B65:;
        var_i0 = 3796472u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p3 = var_i0;
        var_i0 = var_l8;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l10 = var_i0;
        var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 182u);
        var_l7 = var_i0;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B78;}
        var_i0 = var_l10;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
        var_p4 = var_i0;
        var_i0 = 0u;
        var_l5 = var_i0;
        var_L79: 
          var_i0 = var_p3;
          var_i1 = var_p4;
          var_i2 = var_l5;
          var_i3 = 3u;
          var_i2 <<= (var_i3 & 31);
          var_i1 += var_i2;
          var_l9 = var_i1;
          var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
          var_i0 = var_i0 != var_i1;
          if (var_i0) {
            var_i0 = var_l7;
            var_i1 = var_l5;
            var_i2 = 1u;
            var_i1 += var_i2;
            var_l5 = var_i1;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_L79;}
            goto var_B78;
          }
        var_i0 = var_l9;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
        var_i1 = 3u;
        var_i0 <<= (var_i1 & 31);
        var_i1 = var_l10;
        var_i0 += var_i1;
        var_i1 = 208u;
        var_i0 += var_i1;
        var_l5 = var_i0;
        goto var_B77;
        var_B78:;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 244u;
        var_i1 = var_l8;
        var_i2 = var_p3;
        var_i3 = 2u;
        var_i0 = w2c_env_invoke_iiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p3 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p3;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B61;}
        var_B77:;
        var_i0 = var_l5;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
        var_p3 = var_i0;
        var_i0 = var_l5;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l5;
        var_i1 = var_l6;
        var_i2 = 72u;
        var_i1 += var_i2;
        var_i2 = var_l8;
        var_i3 = var_p3;
        w2c_env_invoke_viii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l5;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B61;}
        var_i0 = var_l6;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u);
        var_p3 = var_i0;
        var_i0 = var_l6;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u);
        var_l5 = var_i0;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B81;}
        var_i0 = 3799508u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l7 = var_i0;
        var_i1 = var_l5;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B81;}
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = 241u;
        var_i1 = var_l5;
        var_i2 = var_l7;
        w2c_env_invoke_vii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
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
        if (var_i0) {goto var_B13;}
        var_i0 = 3271900u;
        var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        goto var_B8;
        var_B81:;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l6;
        var_i1 = 112u;
        var_i0 += var_i1;
        var_i1 = 4294967295u;
        var_i2 = var_p3;
        var_i3 = 0u;
        w2c_ThePixelsAreAlive_f31413(instance, var_i0, var_i1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p3 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p3;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B63;}
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
        var_p3 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l6;
        var_i1 = var_l6;
        var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 112u);
        var_l11 = var_j1;
        i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
        var_i0 = 3806976u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l7 = var_i0;
        var_i0 = var_l6;
        var_j1 = var_l11;
        i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
        var_i0 = 4430u;
        var_i1 = var_p3;
        var_i2 = var_l5;
        var_i3 = var_l6;
        var_i4 = 16u;
        var_i3 += var_i4;
        var_i4 = var_l7;
        w2c_env_invoke_viiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p3 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p3;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B62;}
        var_i0 = var_p2;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_L64;}
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
        var_p3 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l6;
        var_i1 = var_l6;
        var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 112u);
        var_l11 = var_j1;
        i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
        var_i0 = 3806976u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l7 = var_i0;
        var_i0 = var_l6;
        var_j1 = var_l11;
        i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
        var_i0 = 4430u;
        var_i1 = var_p3;
        var_i2 = var_l5;
        var_i3 = var_l6;
        var_i4 = 8u;
        var_i3 += var_i4;
        var_i4 = var_l7;
        w2c_env_invoke_viiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4074548u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l5 = var_i0;
        var_i0 = 4074548u;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l5;
        var_i1 = 1u;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L64;}
      var_i0 = 3271900u;
      var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B8;
      var_B63:;
      var_i0 = 3271900u;
      var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B8;
      var_B62:;
      var_i0 = 3271900u;
      var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B8;
      var_B61:;
      var_i0 = 3271900u;
      var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B8;
      var_B29:;
      var_i0 = 3271900u;
      var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B8;
      var_B28:;
      var_i0 = 3271900u;
      var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B8;
    }
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B8;
    var_B24:;
    var_i0 = 3797984u;
    var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l6 = var_i0;
    var_i1 = 0u;
    var_i2 = 3846508u;
    var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f46729(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l6;
    var_i1 = 3833548u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  var_i1 = 3864132u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 3833548u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B22:;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4431u;
  var_i1 = var_l5;
  var_i2 = 0u;
  var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B8;
  }
  var_L83: 
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p3;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f31446(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l7 = var_i0;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l5;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B16;}
    var_i0 = var_l7;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B21;}
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 4433u;
    var_i1 = var_p3;
    var_i2 = 0u;
    var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i0;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l7;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B19;}
    var_i0 = var_l5;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B84;}
    var_i0 = 3799508u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i1 = var_l5;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B84;}
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 241u;
    var_i1 = var_l5;
    var_i2 = var_l7;
    w2c_env_invoke_vii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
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
    if (var_i0) {goto var_B13;}
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B8;
    var_B84:;
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_l7 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l6;
    var_i1 = 104u;
    var_i0 += var_i1;
    var_i1 = var_l7;
    var_i2 = 0u;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f31413(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l7;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B18;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
    var_l7 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l6;
    var_i1 = var_l6;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 104u);
    var_l11 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
    var_i0 = 3806976u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p4 = var_i0;
    var_i0 = var_l6;
    var_j1 = var_l11;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
    var_i0 = 4430u;
    var_i1 = var_l7;
    var_i2 = var_l5;
    var_i3 = var_l6;
    var_i4 = 40u;
    var_i3 += var_i4;
    var_i4 = var_p4;
    w2c_env_invoke_viiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l5;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L83;}
  goto var_B17;
  var_B21:;
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_B20:;
  var_i0 = 0u;
  var_l5 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  if (var_i0) {goto var_B15;}
  var_i0 = 1u;
  var_l7 = var_i0;
  var_i0 = 0u;
  var_p3 = var_i0;
  goto var_B14;
  var_B19:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B8;
  var_B18:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B8;
  var_B17:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B8;
  var_B16:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B8;
  var_B15:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l7 = var_i0;
  var_i0 = 0u;
  var_p3 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4420u;
  var_i1 = var_l7;
  var_i2 = var_p1;
  var_i3 = var_l6;
  var_i4 = 144u;
  var_i3 += var_i4;
  var_i4 = 3806980u;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i0 = w2c_env_invoke_iiiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l9 = var_i0;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 1u;
  var_l7 = var_i0;
  var_i0 = var_p4;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B12;}
  var_i0 = var_l9;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B14;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p3 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 144u);
  var_l11 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_j1);
  var_i0 = 0u;
  var_l7 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l6;
  var_j1 = var_l11;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = 4434u;
  var_i1 = var_p0;
  var_i2 = var_l6;
  var_i3 = 32u;
  var_i2 += var_i3;
  var_i3 = var_p1;
  var_i4 = var_p3;
  var_i5 = 0u;
  var_i6 = var_l6;
  var_i0 = w2c_env_invoke_iiiiiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p4;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B11;}
  var_B14:;
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B6;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_p2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4420u;
  var_i1 = var_p2;
  var_i2 = var_p1;
  var_i3 = var_l6;
  var_i4 = 144u;
  var_i3 += var_i4;
  var_i4 = 3806980u;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i0 = w2c_env_invoke_iiiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l7 = var_i0;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B10;}
  var_i0 = var_l7;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B6;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p3 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_l6;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 144u);
  var_l11 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l6;
  var_j1 = var_l11;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = 4434u;
  var_i1 = var_p0;
  var_i2 = var_l6;
  var_i3 = 24u;
  var_i2 += var_i3;
  var_i3 = var_p1;
  var_i4 = var_p3;
  var_i5 = 1u;
  var_i6 = var_l6;
  var_i0 = w2c_env_invoke_iiiiiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B6;}
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B8;
  var_B13:;
  UNREACHABLE;
  var_B12:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B8;
  var_B11:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B8;
  var_B10:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B8;
  var_B9:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B8:;
  var_l5 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_B7:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_llvm_eh_typeid_for(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p3;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_l5;
  var_i0 = w2c_env_0x5F_cxa_begin_catch(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = 0u;
  var_p3 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l6;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
  var_i0 = 58u;
  w2c_env_invoke_v(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B5;}
  var_B6:;
  var_i0 = var_l6;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 139u);
  if (var_i0) {
    var_i0 = var_l6;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 140u);
    w2c_ThePixelsAreAlive_f43305(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  if (var_i0) {goto var_B2;}
  var_i0 = var_l6;
  var_i1 = 160u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  goto var_Bfunc;
  var_B5:;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B4:;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4435u;
  var_i1 = var_l6;
  var_i2 = 88u;
  var_i1 += var_i2;
  var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l6;
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_B3:;
  var_i0 = 0u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f596(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B2:;
  var_i0 = var_l5;
  w2c_ThePixelsAreAlive_f1025(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_l5;
  w2c_env_0x5F_resumeException(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31086(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0;
  u64 var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595244u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3806984u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595244u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p5;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  if (var_i0) {goto var_B5;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p5;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 23u, var_i1);
  var_i0 = var_p5;
  var_i1 = var_l6;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p5;
  var_i1 = var_p5;
  var_i2 = 24u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p5;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p5;
  var_i1 = var_p5;
  var_i2 = 23u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 238u;
  var_i1 = var_l6;
  var_i2 = var_p5;
  var_i3 = 23u;
  var_i2 += var_i3;
  var_i3 = 0u;
  w2c_env_invoke_viii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l6;
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l6 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    var_p0 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 4423u;
    var_i1 = var_p0;
    var_i2 = var_l6;
    var_i3 = var_p5;
    var_i4 = 28u;
    var_i3 += var_i4;
    var_i4 = 0u;
    var_i0 = w2c_env_invoke_iiiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l6 = var_i0;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 3u;
    var_p0 = var_i0;
    var_i0 = var_l7;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B6;}
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B7;
  }
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B7:;
  var_l6 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 3271900u;
  var_i1 = w2c_env_llvm_eh_typeid_for(instance->w2c_env_instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l6;
  var_i0 = w2c_env_0x5F_cxa_begin_catch(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_i0;
  var_i0 = 0u;
  var_p0 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p5;
  var_i1 = var_l8;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 58u;
  w2c_env_invoke_v(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 0u;
  var_l6 = var_i0;
  var_i0 = var_l7;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B4;}
  var_B6:;
  var_i0 = var_p5;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 23u);
  if (var_i0) {
    var_i0 = var_p5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    w2c_ThePixelsAreAlive_f43305(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l8;
  if (var_i0) {goto var_B2;}
  var_i0 = var_p0;
  switch (var_i0) {
    case 0: goto var_B10;
    case 1: goto var_B5;
    case 2: goto var_B5;
    case 3: goto var_B10;
    default: goto var_B5;
  }
  var_B10:;
  var_i0 = var_p4;
  if (var_i0) {goto var_B5;}
  var_i0 = var_p5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f31414(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = var_l6;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p5;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l9 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 3806984u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p5;
  var_j1 = var_l9;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_i2 = var_p5;
  var_i3 = var_p1;
  w2c_ThePixelsAreAlive_f2457(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B5:;
  var_i0 = var_p5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  goto var_Bfunc;
  var_B4:;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B3:;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4436u;
  var_i1 = var_p5;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p5;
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
  UNREACHABLE;
  var_B2:;
  var_i0 = var_l8;
  w2c_ThePixelsAreAlive_f1025(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_l6;
  w2c_env_0x5F_resumeException(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31087(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4595242u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3799508u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595242u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 1u;
  var_i4 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f31085(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = 3799508u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f1050(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31088(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i3 = 0u;
  var_i4 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f31085(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31089(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  var_i4 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f31085(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f31090(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794088u;
    var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i1 = 3867552u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = 0u;
    w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i1 = 3833744u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f31091(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595245u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795824u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3799508u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595245u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795824u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 0u;
  var_p0 = var_i0;
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = 3799508u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B2;}
  }
  var_i0 = 5381u;
  var_p2 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_L5: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i2 = 0u;
      var_i0 = w2c_ThePixelsAreAlive_f46137(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = var_p2;
      var_i2 = 33u;
      var_i1 *= var_i2;
      var_i0 ^= var_i1;
      var_p2 = var_i0;
      var_i0 = var_p0;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p0 = var_i0;
      var_i1 = var_p1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      if (var_i0) {goto var_L5;}
  }
  var_i0 = var_p2;
  goto var_Bfunc;
  var_B2:;
  var_i0 = var_p1;
  var_i1 = var_p2;
  w2c_ThePixelsAreAlive_f1050(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31092(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 5381u;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p0;
      var_i1 = var_l2;
      var_i2 = 0u;
      var_i0 = w2c_ThePixelsAreAlive_f46137(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = var_p1;
      var_i2 = 33u;
      var_i1 *= var_i2;
      var_i0 ^= var_i1;
      var_p1 = var_i0;
      var_i0 = var_l2;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l2 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      if (var_i0) {goto var_L1;}
  }
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31093(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595246u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795824u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595246u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795824u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 5381u;
  var_p2 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = 0u;
    var_p0 = var_i0;
    var_L3: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i2 = 0u;
      var_i0 = w2c_ThePixelsAreAlive_f46137(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = var_p2;
      var_i2 = 33u;
      var_i1 *= var_i2;
      var_i0 ^= var_i1;
      var_p2 = var_i0;
      var_i0 = var_p0;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p0 = var_i0;
      var_i1 = var_p1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      if (var_i0) {goto var_L3;}
  }
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31094(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 0u;
  var_p0 = var_i0;
  var_i0 = 4595247u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3799508u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595247u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = 3799508u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = var_p2;
    if (var_i0) {
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p0;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B2;}
    }
    var_i0 = var_p1;
    if (var_i0) {
      var_i0 = var_p1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p0;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B1;}
    }
    var_i0 = var_p1;
    var_i1 = var_p2;
    var_i2 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46230(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  } else {
    var_i0 = var_p0;
  }
  goto var_Bfunc;
  var_B2:;
  var_i0 = var_p2;
  var_i1 = var_p0;
  w2c_ThePixelsAreAlive_f1050(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p1;
  var_i1 = var_p0;
  w2c_ThePixelsAreAlive_f1050(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31095(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46230(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31096(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46087(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31097(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595248u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3799508u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595248u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = 1u;
    goto var_Bfunc;
  }
  var_i0 = 3799508u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = var_p2;
  if (var_i0) {
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p0;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B3;}
  }
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p0;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B2;}
  }
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46087(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_Bfunc;
  var_B3:;
  var_i0 = var_p2;
  var_i1 = var_p0;
  w2c_ThePixelsAreAlive_f1050(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B2:;
  var_i0 = var_p1;
  var_i1 = var_p0;
  w2c_ThePixelsAreAlive_f1050(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31098(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p3 = var_i0;
  var_i0 = var_p2;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4294967295u;
    var_i1 = 0u;
    var_i2 = var_p3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    goto var_Bfunc;
  }
  var_i0 = var_p2;
  var_i1 = var_p3;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i2 = (u32)((s32)var_i2 < (s32)var_i3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l5 = var_i0;
  var_i0 = 0u;
  var_p3 = var_i0;
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = 0u;
    var_i2 = var_p1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 12u);
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_p3 = var_i0;
  }
  var_i0 = var_l5;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_L4: 
      var_i0 = var_p3;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p1 = var_i0;
      var_i0 = var_p0;
      var_i1 = var_l4;
      var_i2 = 0u;
      var_i0 = w2c_ThePixelsAreAlive_f46137(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = var_p1;
      var_i0 -= var_i1;
      var_p1 = var_i0;
      if (var_i0) {goto var_B5;}
      var_i0 = var_p3;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_p3 = var_i0;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i1 = var_l5;
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      if (var_i0) {goto var_L4;}
      var_B5:;
    var_i0 = var_p1;
    if (var_i0) {goto var_B2;}
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p2;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  var_B2:;
  var_i0 = var_p1;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31099(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4595249u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795824u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595249u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795824u;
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
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p3 = var_i0;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4294967295u;
    var_i1 = 0u;
    var_i2 = var_p3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_p3 = var_i0;
    goto var_B2;
  }
  var_i0 = 0u;
  var_l4 = var_i0;
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = 0u;
    var_i2 = var_p0;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 12u);
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l4 = var_i0;
  }
  var_i0 = var_p1;
  var_i1 = var_p3;
  var_i2 = var_p1;
  var_i3 = var_p3;
  var_i2 = (u32)((s32)var_i2 < (s32)var_i3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p0 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_L6: 
      var_i0 = var_l4;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p3 = var_i0;
      var_i0 = var_p2;
      var_i1 = var_l5;
      var_i2 = 0u;
      var_i0 = w2c_ThePixelsAreAlive_f46137(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = var_p3;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l5 = var_i0;
      var_i1 = var_p0;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_B7;}
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i0 = var_p3;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_L6;}
      var_B7:;
    var_i0 = var_p3;
    if (var_i0) {goto var_B2;}
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  } else {
    var_i0 = var_p3;
  }
  var_i1 = var_p1;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_B2:;
  var_i0 = 0u;
  var_i1 = var_p3;
  var_i0 -= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31100(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l4 = var_i0;
  var_i1 = var_p1;
  var_i2 = 1u;
  var_i1 = (u32)((s32)var_i1 >> (var_i2 & 31));
  var_p3 = var_i1;
  var_i2 = var_p3;
  var_i3 = var_l4;
  var_i2 = (u32)((s32)var_i2 > (s32)var_i3);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l5 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = 0u;
    var_l4 = var_i0;
    var_L2: 
      var_i0 = var_p0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p2;
      var_i2 = var_l4;
      var_i3 = 0u;
      var_i1 = w2c_ThePixelsAreAlive_f46137(instance, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 -= var_i1;
      var_p3 = var_i0;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i1 = var_l5;
      var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
      if (var_i0) {goto var_B3;}
      var_i0 = var_p0;
      var_i1 = 2u;
      var_i0 += var_i1;
      var_p0 = var_i0;
      var_i0 = var_p3;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_L2;}
      var_B3:;
    var_i0 = var_p3;
    if (var_i0) {goto var_B0;}
  }
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  var_i0 -= var_i1;
  var_p3 = var_i0;
  var_B0:;
  var_i0 = var_p3;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f31101(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4595250u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795824u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595250u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795824u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3795824u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f31102(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595251u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795076u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595251u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 4595252u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3826516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595252u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3826516u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = w2c_ThePixelsAreAlive_f42901(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  if (var_i0) {
    var_i0 = var_p2;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_l3 = var_i0;
    var_i1 = 2u;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l5 = var_i0;
    var_i0 = var_p1;
    var_i1 = var_l3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 3795076u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 235u;
      var_i1 = var_p2;
      w2c_env_invoke_vi(instance->w2c_env_instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p2 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B8;}
    }
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 4437u;
    var_i1 = var_l5;
    var_i2 = 0u;
    var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B4;}
    var_i0 = 3271900u;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B7;
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 3795076u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {goto var_B5;}
  goto var_B6;
  var_B9:;
  var_i0 = 3793468u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 1u;
  var_i0 = w2c_ThePixelsAreAlive_f987(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_l4;
  var_i1 = var_l3;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 14u, var_i1);
  var_i0 = var_p0;
  var_i1 = 3797052u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = var_l4;
  var_i3 = 14u;
  var_i2 += var_i3;
  var_i1 = w2c_ThePixelsAreAlive_f1048(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i1;
  w2c_ThePixelsAreAlive_f48788(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = 3854916u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p0;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f47671(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 3830696u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B8:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B7:;
  var_p2 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 3271900u;
  var_i1 = w2c_env_llvm_eh_typeid_for(instance->w2c_env_instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i0 = w2c_env_0x5F_cxa_begin_catch(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 250u;
    var_i1 = 3794084u;
    var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_i0;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B14;}
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 251u;
    var_i1 = var_l3;
    var_i2 = var_p1;
    var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_i0;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B14;}
    var_i0 = var_l3;
    if (var_i0) {
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l3 = var_i0;
      w2c_env_0x5F_cxa_end_catch(instance->w2c_env_instance);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3787064u;
      var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p2 = var_i0;
      var_i0 = 3800336u;
      var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p1 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_p1;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_p0;
      var_i1 = var_p2;
      var_i2 = 0u;
      var_i1 = w2c_ThePixelsAreAlive_f46982(instance, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p2 = var_i1;
      var_i2 = var_p2;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_p2 = var_i2;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 404u);
      var_i3 = var_p2;
      var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 400u);
      var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i2 = 0u;
      var_i0 = w2c_ThePixelsAreAlive_f31774(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B12;}
      var_i0 = 3795076u;
      var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p0 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B6;}
      goto var_B5;
    }
    var_i0 = 4u;
    var_i0 = w2c_env_0x5F_cxa_allocate_exception(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    var_i1 = var_p2;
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
    if (var_i0) {goto var_B2;}
    var_B14:;
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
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
    var_p0 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B3;}
  }
  var_i0 = var_p2;
  w2c_env_0x5F_resumeException(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B12:;
  var_i0 = 3793468u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 2u;
  var_i0 = w2c_ThePixelsAreAlive_f987(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_p1 = var_i2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 220u);
  var_i3 = var_p1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 216u);
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i1;
  w2c_ThePixelsAreAlive_f48788(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p2;
  var_i1 = var_l5;
  w2c_ThePixelsAreAlive_f48788(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = 3854912u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p2;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f47671(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i2 = var_l3;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f42099(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 3830696u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B6:;
  var_i0 = var_p0;
  w2c_ThePixelsAreAlive_f53675(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B5:;
  var_i0 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40649(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_B4:;
  var_i0 = var_l4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  goto var_Bfunc;
  var_B3:;
  var_i0 = 0u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f596(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B2:;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31103(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4595252u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3826516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595252u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3826516u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = w2c_ThePixelsAreAlive_f42901(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p2;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = var_i0 != var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f31104(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4595253u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3798912u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595253u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4438u;
  var_i1 = 0u;
  var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
    goto var_B1;
  }
  var_i0 = 3798912u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
  var_l4 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l3 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 184u);
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
    var_i1 = var_l4;
    var_i2 = 1u;
    var_i1 -= var_i2;
    var_l3 = var_i1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l2;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B5;}
  }
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 241u;
  var_i1 = var_p1;
  var_i2 = var_l2;
  w2c_env_invoke_vii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B3;}
  goto var_B2;
  var_B5:;
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p0 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 184u);
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
    var_i1 = var_l3;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l2;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B1;}
  }
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 241u;
  var_i1 = var_p1;
  var_i2 = var_l2;
  w2c_env_invoke_vii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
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
  if (var_i0) {goto var_B2;}
  var_B3:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 3271900u;
  var_i1 = w2c_env_llvm_eh_typeid_for(instance->w2c_env_instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = var_p1;
  var_i0 = w2c_env_0x5F_cxa_begin_catch(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 250u;
  var_i1 = 3797972u;
  var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B9;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 251u;
  var_i1 = var_p0;
  var_i2 = var_l2;
  var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B9;}
  var_i0 = var_p0;
  if (var_i0) {
    w2c_env_0x5F_cxa_end_catch(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = 4u;
  var_i0 = w2c_env_0x5F_cxa_allocate_exception(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 252u;
  var_i1 = var_l2;
  var_i2 = 3271900u;
  var_i3 = 0u;
  w2c_env_invoke_viii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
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
  if (var_i0) {goto var_B2;}
  var_B9:;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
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
  var_l2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = 0u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f596(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B8:;
  var_i0 = var_p1;
  w2c_env_0x5F_resumeException(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B2:;
  UNREACHABLE;
  var_B1:;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31105(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595254u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3802812u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797432u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3802816u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595254u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  w2c_ThePixelsAreAlive_f31104(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3802812u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = w2c_ThePixelsAreAlive_f54206(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = 3802816u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = var_p0;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f31409(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3797432u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31106(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31107(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4595255u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3802812u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3806988u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3789136u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795848u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797432u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3802816u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3798912u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595255u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3789136u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3806988u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f2347(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = 3802812u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = w2c_ThePixelsAreAlive_f54206(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = 3802816u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f31409(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3797432u;
  var_i1 = 3795848u;
  var_i2 = var_p0;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 28u);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
  var_i1 = 0u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f31774(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
    goto var_B2;
  }
  var_i0 = 3798912u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
  var_l3 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l4 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 184u);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
  var_i1 = var_l3;
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l4 = var_i1;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l3 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 184u);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
  var_i1 = var_l4;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_B2:;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B4;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  if (var_i0) {goto var_B4;}
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = var_p0;
  var_i3 = 32u;
  var_i2 += var_i3;
  var_i3 = var_p0;
  var_i1 = w2c_ThePixelsAreAlive_f31102(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_B4:;
  goto var_Bfunc;
  var_B1:;
  var_i0 = var_p1;
  var_i1 = var_p2;
  w2c_ThePixelsAreAlive_f1050(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31108(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4595256u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796224u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595256u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 29u, var_i1);
  var_i0 = 3796224u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f41065(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f31109(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = 4595257u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794136u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3794668u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3864996u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595257u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 44u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46290(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_l4 = var_i0;
  var_i0 = var_p3;
  var_i1 = 4294967295u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l4 = var_i0;
  }
  var_i0 = var_l4;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  var_i4 = var_l4;
  var_i5 = 4u;
  var_i6 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46229(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  var_l5 = var_i0;
  var_i0 = var_l4;
  if (var_i0) {goto var_B2;}
  var_i0 = var_p3;
  var_i1 = 4294967295u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B2;}
  var_L3: 
    var_i0 = var_p0;
    var_i1 = var_p3;
    var_i2 = 1u;
    var_i1 += var_i2;
    var_p3 = var_i1;
    var_i2 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46137(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i0;
    var_i0 = 3794668u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l4;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l5;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f42154(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_L3;}
  var_i0 = 0u;
  var_l5 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46270(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3794136u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i1 = var_p0;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f31442(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i2 = 5u;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46227(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B2;}
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 3864996u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 5u;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46227(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 1u;
    goto var_Bfunc;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B6;}
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B6;}
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l4 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 244u);
  var_i2 = var_l4;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 240u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_p0 = var_i1;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_p0 = var_i2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 244u);
  var_i3 = var_p0;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 240u);
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_B6:;
  var_i0 = var_p3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f31785(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f31785(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 1u;
    goto var_Bfunc;
  }
  var_i0 = 1u;
  var_l5 = var_i0;
  var_i0 = var_p2;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = 0u;
  var_l5 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l6 = var_i0;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = 1u;
  var_l5 = var_i0;
  var_i0 = var_l6;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B2;}
  var_i0 = 0u;
  var_p3 = var_i0;
  var_L8: 
    var_i0 = var_p1;
    var_i1 = var_p3;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_p0 = var_i0;
    var_i1 = var_p2;
    var_i2 = var_p3;
    var_i1 += var_i2;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_l4 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = var_l4;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B2;}
    var_i0 = var_p3;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p3 = var_i0;
    var_i1 = var_l6;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L8;}
  var_B2:;
  var_i0 = var_l5;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f31110(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = 4595258u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3798856u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3787296u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3787304u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3787332u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800336u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595258u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3798856u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_j1 = 7498353358ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 3787304u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 3800336u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46982(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3798856u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3787296u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46982(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p0 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 396u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 392u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3798856u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3787332u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46982(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p0 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 396u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 392u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3798856u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = 3787296u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46982(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p0 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 404u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 400u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p0 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 260u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 256u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3798856u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_l1 = var_i0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l1;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31111(w2c_ThePixelsAreAlive* instance, u32 var_p0, u64 var_p1, u64 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595259u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795156u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595259u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3795156u;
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
  var_j1 = var_p2;
  var_i2 = var_p3;
  var_i1 = w2c_ThePixelsAreAlive_f31112(instance, var_j1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3795140u;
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
  var_i1 = 8u;
  var_i0 += var_i1;
  var_j1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42011(instance, var_i0, var_j1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_j2 = var_p2;
  var_i3 = var_p3;
  var_j1 = w2c_ThePixelsAreAlive_f31113(instance, var_j1, var_j2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f31112(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1) {
  u64 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = 4595274u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3800204u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595274u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3800204u;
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
  var_j1 = var_p0;
  var_j2 = 600000000ull;
  var_j1 = I64_DIV_S(var_j1, var_j2);
  var_l2 = var_j1;
  var_j2 = 600000000ull;
  var_j1 *= var_j2;
  var_i0 = var_j0 == var_j1;
  if (var_i0) {
    var_j0 = var_p0;
    var_j1 = 504000000000ull;
    var_j0 += var_j1;
    var_j1 = 1008000000001ull;
    var_i0 = var_j0 >= var_j1;
    if (var_i0) {goto var_B2;}
    var_i0 = 3800204u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p1;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j0 = var_l2;
    var_i0 = (u32)(var_j0);
    var_i1 = 16u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = 16u;
    var_i0 = (u32)((s32)var_i0 >> (var_i1 & 31));
    goto var_Bfunc;
  }
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3852424u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 3865244u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f41902(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3826836u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B2:;
  var_i0 = 3794092u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3865244u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 3852428u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f41903(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3826836u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u64 w2c_ThePixelsAreAlive_f31113(w2c_ThePixelsAreAlive* instance, u64 var_p0, u64 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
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
  var_i0 = var_p2;
  var_j1 = var_p0;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 4595275u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800204u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595275u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795140u;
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
  var_i1 = 0u;
  var_j0 = w2c_ThePixelsAreAlive_f41993(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_j0;
  var_i0 = 3800204u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_p0;
  var_j1 = var_p1;
  var_j0 -= var_j1;
  var_p1 = var_j0;
  var_j1 = 3155378976000000000ull;
  var_i0 = var_j0 >= var_j1;
  if (var_i0) {
    var_i0 = 3794092u;
    var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
    var_i1 = 3865244u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = 3854980u;
    var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f41903(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p2;
    var_i1 = 3826832u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = var_p2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_j1 = var_p1;
  var_i2 = 0u;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f41981(instance, var_i0, var_j1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p1 = var_j0;
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_j0 = var_p1;
  FUNC_EPILOGUE;
  return var_j0;
}


void w2c_ThePixelsAreAlive_f31114(w2c_ThePixelsAreAlive* instance, u32 var_p0, u64 var_p1, u64 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i3;
  u64 var_j1, var_j2;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_j1 = var_p1;
  var_j2 = var_p2;
  var_i3 = var_p0;
  w2c_ThePixelsAreAlive_f31111(instance, var_i0, var_j1, var_j2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u64 w2c_ThePixelsAreAlive_f31115(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u64 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j0;
  var_i0 = 4595260u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595260u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_j0;
  var_i0 = 3795140u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l2;
  var_i1 = 1u;
  var_i2 = 0u;
  var_j0 = w2c_ThePixelsAreAlive_f42533(instance, var_j0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_j0;
}


u64 w2c_ThePixelsAreAlive_f31116(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u64 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j0;
  var_i0 = 4595260u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595260u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l2 = var_j0;
  var_i0 = 3795140u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l2;
  var_i1 = 1u;
  var_i2 = 0u;
  var_j0 = w2c_ThePixelsAreAlive_f42533(instance, var_j0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_j0;
}


u64 w2c_ThePixelsAreAlive_f31117(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l4 = 0;
  u64 var_l2 = 0, var_l3 = 0;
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
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595261u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795156u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595261u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_j0;
  var_i0 = 3795156u;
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
  var_i0 = i32_load16_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = var_p0;
  var_i3 = 0u;
  var_i4 = 0u;
  w2c_ThePixelsAreAlive_f47003(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_j0;
  var_i0 = 3795140u;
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
  var_j2 = var_l3;
  var_i3 = 0u;
  var_j1 = w2c_ThePixelsAreAlive_f41928(instance, var_j1, var_j2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_j0 = w2c_ThePixelsAreAlive_f41993(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_j0;
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p1;
  var_j1 = var_l2;
  var_i2 = 0u;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f41981(instance, var_i0, var_j1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_j0;
  var_i0 = var_p1;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_j0 = var_l2;
  FUNC_EPILOGUE;
  return var_j0;
}


u64 w2c_ThePixelsAreAlive_f31118(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u64 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load16_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = var_p0;
  var_i3 = 0u;
  var_i4 = 0u;
  w2c_ThePixelsAreAlive_f47003(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l2 = var_j0;
  var_i0 = var_p1;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_j0 = var_l2;
  FUNC_EPILOGUE;
  return var_j0;
}


u64 w2c_ThePixelsAreAlive_f31119(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p0;
  var_j0 = w2c_ThePixelsAreAlive_f31117(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_j0;
}


u64 w2c_ThePixelsAreAlive_f31120(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u64 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load16_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = var_p0;
  var_i3 = 0u;
  var_i4 = 0u;
  w2c_ThePixelsAreAlive_f47003(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l2 = var_j0;
  var_i0 = var_p1;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_j0 = var_l2;
  FUNC_EPILOGUE;
  return var_j0;
}


u32 w2c_ThePixelsAreAlive_f31121(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = 4595262u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795156u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595262u;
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
  var_i1 = 3795156u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_j0;
    var_i0 = 3795156u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p1;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 4595260u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3795140u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4595260u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = 3795140u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p1;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j0 = var_l3;
    var_i1 = 1u;
    var_i2 = 0u;
    var_j0 = w2c_ThePixelsAreAlive_f42533(instance, var_j0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_j0;
    var_i0 = 4595260u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3795140u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4595260u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_j0;
    var_i0 = 3795140u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p1;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j0 = var_l4;
    var_i1 = 1u;
    var_i2 = 0u;
    var_j0 = w2c_ThePixelsAreAlive_f42533(instance, var_j0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_j0;
    var_i0 = 3795140u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p0;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j0 = var_l4;
    var_j1 = var_l3;
    var_i2 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f42022(instance, var_j0, var_j1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {
      var_i0 = 1u;
    } else {
      var_i0 = 3795140u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p1 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_p1;
        w2c_ThePixelsAreAlive_f53675(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = 0u;
      var_j1 = var_l4;
      var_j2 = var_l3;
      var_i3 = 0u;
      var_i1 = w2c_ThePixelsAreAlive_f41990(instance, var_j1, var_j2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 -= var_i1;
    }
    goto var_Bfunc;
  }
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3852300u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3826820u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31122(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i0 = w2c_ThePixelsAreAlive_f31121(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31123(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = 4595263u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795156u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595263u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795156u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4595260u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595260u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = 3795140u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 1u;
  var_i2 = 0u;
  var_j0 = w2c_ThePixelsAreAlive_f42533(instance, var_j0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_j0;
  var_i0 = 4595260u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595260u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_j0;
  var_i0 = 3795140u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l4;
  var_i1 = 1u;
  var_i2 = 0u;
  var_j0 = w2c_ThePixelsAreAlive_f42533(instance, var_j0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_j0;
  var_i0 = 3795140u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l4;
  var_j1 = var_l3;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42022(instance, var_j0, var_j1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = 1u;
  } else {
    var_i0 = 3795140u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p0;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 0u;
    var_j1 = var_l4;
    var_j2 = var_l3;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f41990(instance, var_j1, var_j2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 -= var_i1;
  }
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31124(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f31123(instance, var_i0, var_i1, var_i2);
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


u32 w2c_ThePixelsAreAlive_f31125(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l4 = 0, var_l5 = 0;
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
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4595264u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795156u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595264u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = 3795156u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_l5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4595260u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595260u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = 3795140u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l4;
  var_j1 = var_l3;
  var_i2 = 1u;
  var_i3 = 0u;
  var_j1 = w2c_ThePixelsAreAlive_f42533(instance, var_j1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_i1 = 3795156u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p2 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = 4595260u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595260u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795140u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l3;
  var_i1 = 1u;
  var_i2 = 0u;
  var_j0 = w2c_ThePixelsAreAlive_f42533(instance, var_j0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_j0;
  var_i0 = 3795140u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l4;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_j1 = var_l3;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42527(instance, var_i0, var_j1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_B2:;
  var_i0 = var_l4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  goto var_Bfunc;
  var_B1:;
  var_i0 = var_p1;
  var_i1 = var_p2;
  w2c_ThePixelsAreAlive_f1050(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31126(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i0 = w2c_ThePixelsAreAlive_f31125(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31127(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i0 = 4595265u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795156u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595265u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795156u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4595260u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595260u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = 3795140u;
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
  var_i2 = 1u;
  var_i3 = 0u;
  var_j1 = w2c_ThePixelsAreAlive_f42533(instance, var_j1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 4595260u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595260u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = 3795140u;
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
  var_i1 = 1u;
  var_i2 = 0u;
  var_j0 = w2c_ThePixelsAreAlive_f42533(instance, var_j0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_j0;
  var_i0 = 3795140u;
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
  var_i1 = 8u;
  var_i0 += var_i1;
  var_j1 = var_l3;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42527(instance, var_i0, var_j1, var_i2);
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


u32 w2c_ThePixelsAreAlive_f31128(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f31127(instance, var_i0, var_i1, var_i2);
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


void w2c_ThePixelsAreAlive_f31129(w2c_ThePixelsAreAlive* instance, u32 var_p0, u64 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  u64 var_l4 = 0;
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
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595266u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3800204u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595266u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_j0 = var_p1;
  var_j1 = 62135596800ull;
  var_j0 += var_j1;
  var_j1 = 315537897600ull;
  var_i0 = var_j0 < var_j1;
  if (var_i0) {
    var_i0 = 3800204u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    if (var_i0) {
      var_i0 = var_p2;
    } else {
      var_i0 = var_p2;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3800204u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    }
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_j0;
    var_i0 = var_p0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_j1 = var_p1;
    var_j2 = 10000000ull;
    var_j1 *= var_j2;
    var_j2 = 621355968000000000ull;
    var_j1 += var_j2;
    var_j2 = var_l4;
    var_i3 = var_p0;
    w2c_ThePixelsAreAlive_f31111(instance, var_i0, var_j1, var_j2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l3;
    var_i1 = 16u;
    var_i0 += var_i1;
    instance->w2c_g0 = var_i0;
    goto var_Bfunc;
  }
  var_i0 = var_l3;
  var_j1 = 18446744011573954816ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3797060u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_l3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_l3;
  var_j1 = 253402300799ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 3797060u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_l3;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = 3857112u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p0;
  var_i2 = var_p2;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46008(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3794092u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = 3865960u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = var_p0;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f41903(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 3826816u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31130(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j0, var_j1, var_j2, var_j3, var_j4, var_j5;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595267u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795156u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595267u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795156u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 235u;
    var_i1 = var_p2;
    w2c_env_invoke_vi(instance->w2c_env_instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B9;}
  }
  var_i0 = var_p0;
  var_i0 = i32_load16_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 4439u;
  var_i1 = var_p1;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i3 = var_p2;
  var_i4 = 0u;
  var_i5 = 0u;
  w2c_env_invoke_viiiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4440u;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_l3 = var_j1;
  var_i1 = (u32)(var_j1);
  var_j2 = var_l3;
  var_j3 = 32ull;
  var_j2 >>= (var_j3 & 63);
  var_i2 = (u32)(var_j2);
  var_i3 = var_p1;
  var_i0 = w2c_env_invoke_iji(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B7;}
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4441u;
  var_i1 = var_p0;
  var_i2 = var_p1;
  var_j0 = w2c_ThePixelsAreAlive_f73747(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_j0;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B6;}
  var_i0 = var_p0;
  var_i0 = i32_load16_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 4439u;
  var_i1 = var_p1;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i3 = var_p0;
  var_i4 = 0u;
  var_i5 = 0u;
  w2c_env_invoke_viiiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B5;}
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4442u;
  var_j1 = var_l3;
  var_i1 = (u32)(var_j1);
  var_j2 = var_l3;
  var_j3 = 32ull;
  var_j2 >>= (var_j3 & 63);
  var_i2 = (u32)(var_j2);
  var_i3 = var_p1;
  var_j3 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_l3 = var_j3;
  var_i3 = (u32)(var_j3);
  var_j4 = var_l3;
  var_j5 = 32ull;
  var_j4 >>= (var_j5 & 63);
  var_i4 = (u32)(var_j4);
  var_i5 = var_p1;
  var_i0 = w2c_env_invoke_jjji(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_j0 = (u64)(var_i0);
  var_i1 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_j1 = (u64)(var_i1);
  var_j2 = 32ull;
  var_j1 <<= (var_j2 & 63);
  var_j0 |= var_j1;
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
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B4;
  var_B9:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B4;
  var_B8:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B4;
  var_B7:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B4;
  var_B6:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B4;
  var_B5:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B4:;
  var_p1 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 3271900u;
  var_i1 = w2c_env_llvm_eh_typeid_for(instance->w2c_env_instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_p1;
  var_i0 = w2c_env_0x5F_cxa_begin_catch(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 250u;
  var_i1 = 3794084u;
  var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B12;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 251u;
  var_i1 = var_p2;
  var_i2 = var_p1;
  var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B12;}
  var_i0 = var_p2;
  if (var_i0) {goto var_B1;}
  var_i0 = 4u;
  var_i0 = w2c_env_0x5F_cxa_allocate_exception(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 252u;
  var_i1 = var_p1;
  var_i2 = 3271900u;
  var_i3 = 0u;
  w2c_env_invoke_viii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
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
  if (var_i0) {goto var_B11;}
  var_B12:;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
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
  var_p0 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = 0u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f596(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B11:;
  UNREACHABLE;
  var_B3:;
  var_i0 = var_p1;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B2:;
  var_i0 = var_p1;
  w2c_env_0x5F_resumeException(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  w2c_env_0x5F_cxa_end_catch(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3799156u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3845468u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f44968(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3826824u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31131(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p0;
  var_i2 = var_p0;
  w2c_ThePixelsAreAlive_f31130(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31132(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j2;
  var_i0 = 4595268u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3852432u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3847568u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595268u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794088u;
    var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i1 = 3863804u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = 0u;
    w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i1 = 3826828u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = var_p1;
  var_i1 = 3847568u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p0;
  var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f45156(instance, var_i0, var_i1, var_j2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3852432u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p0;
  var_i2 = i32_load16_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f45151(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31133(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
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
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p2;
  w2c_ThePixelsAreAlive_f31132(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31134(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = 4595269u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3786464u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3786888u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797052u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800336u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3852432u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3847568u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595269u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = 3786464u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = 3800336u;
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
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46982(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
    var_i0 = var_p1;
    var_i1 = 3847568u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_p2;
    var_i3 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f45122(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
    var_i1 = 3795140u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p3 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B2;}
    var_i0 = var_p0;
    var_i1 = var_p2;
    var_i1 = w2c_ThePixelsAreAlive_f54209(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 3786888u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46982(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
    var_i0 = var_p1;
    var_i1 = 3852432u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_p2;
    var_i3 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f45122(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
    var_i1 = 3797052u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p2 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B1;}
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i1 = w2c_ThePixelsAreAlive_f54209(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    goto var_Bfunc;
  }
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3863804u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3826812u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B3:;
  w2c_ThePixelsAreAlive_f1051(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B2:;
  var_i0 = var_p2;
  var_i1 = var_p3;
  w2c_ThePixelsAreAlive_f1050(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p1;
  var_i1 = var_p2;
  w2c_ThePixelsAreAlive_f1050(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31135(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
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
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p2;
  w2c_ThePixelsAreAlive_f31134(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f31136(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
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
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595270u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795156u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595270u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795156u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4595260u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595260u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = 3795140u;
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
  var_j1 = var_l3;
  var_i2 = 1u;
  var_i3 = 0u;
  var_j1 = w2c_ThePixelsAreAlive_f42533(instance, var_j1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3795140u;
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
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42049(instance, var_i0, var_i1);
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


u32 w2c_ThePixelsAreAlive_f31137(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f31136(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31138(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  u64 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595271u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795144u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795156u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595271u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795156u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_j0 = w2c_ThePixelsAreAlive_f31117(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_j0;
  var_i0 = var_p0;
  var_i0 = i32_load16_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = var_p0;
  var_i3 = 0u;
  var_i4 = 0u;
  w2c_ThePixelsAreAlive_f47003(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l4 = var_j0;
  var_i0 = 3795144u;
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
  var_i2 = 0u;
  var_j3 = var_l4;
  var_i4 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f31139(instance, var_j0, var_i1, var_i2, var_j3, var_i4);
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


u32 w2c_ThePixelsAreAlive_f31139(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1, u32 var_p2, u64 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2, var_j3;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_p4 = var_i0;
  var_i0 = var_l5;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595321u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795148u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795144u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820760u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820764u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820744u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820740u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595321u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p4;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
  var_i0 = var_p4;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46137(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  var_i1 = 82u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_l6;
    var_i1 = 79u;
    var_i0 -= var_i1;
    switch (var_i0) {
      case 0: goto var_B4;
      case 1: goto var_B2;
      case 2: goto var_B2;
      case 3: goto var_B3;
      default: goto var_B2;
    }
  }
  var_i0 = var_l6;
  var_i1 = 111u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B4;
    case 1: goto var_B2;
    case 2: goto var_B2;
    case 3: goto var_B3;
    default: goto var_B2;
  }
  var_B4:;
  var_i0 = var_l5;
  var_i1 = 80u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i2 = 66u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_j0 = (u64)(var_i0);
  var_l8 = var_j0;
  var_j1 = 141733920768ull;
  var_j0 |= var_j1;
  var_l7 = var_j0;
  var_i0 = 3795144u;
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
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_j0 = var_p0;
  var_j1 = var_p3;
  var_i2 = var_p4;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = var_p4;
  var_i4 = 60u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i0 = w2c_ThePixelsAreAlive_f31140(instance, var_j0, var_j1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3820760u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u);
  var_l5 = var_i0;
  var_i1 = 34u;
  var_i0 = var_i0 >= var_i1;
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
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = (u64)(var_i1);
  var_j2 = 32ull;
  var_j1 <<= (var_j2 & 63);
  var_j2 = var_l8;
  var_j1 |= var_j2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p4;
  var_i1 = 48u;
  var_i0 += var_i1;
  var_i1 = 3820764u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = w2c_ThePixelsAreAlive_f42967(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  goto var_B1;
  var_B3:;
  var_i0 = 29u;
  var_i0 = w2c_ThePixelsAreAlive_f45964(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_i0;
  var_i0 = var_p1;
  var_j0 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l7 = var_j0;
  var_i0 = 3795144u;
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
  var_i1 = var_l5;
  var_j1 = (u64)(var_i1);
  var_j2 = var_l7;
  var_j3 = 32ull;
  var_j2 <<= (var_j3 & 63);
  var_j1 |= var_j2;
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_j0 = var_p0;
  var_j1 = var_p3;
  var_i2 = var_p4;
  var_i3 = 16u;
  var_i2 += var_i3;
  var_i3 = var_p4;
  var_i4 = 56u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_i0 = w2c_ThePixelsAreAlive_f31141(instance, var_j0, var_j1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B1;
  var_B2:;
  var_i0 = 3795148u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40386(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_i0;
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
  } else {
    var_j0 = 0ull;
  }
  var_l7 = var_j0;
  var_i0 = 3795144u;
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
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_j0 = var_p0;
  var_i1 = var_p4;
  var_i2 = var_l5;
  var_j3 = var_p3;
  var_i4 = var_p4;
  var_i0 = w2c_ThePixelsAreAlive_f31142(instance, var_j0, var_i1, var_i2, var_j3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f44503(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_B1:;
  var_i0 = var_p4;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31140(w2c_ThePixelsAreAlive* instance, u64 var_p0, u64 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0, var_l12 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2, var_j3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l7;
  var_j1 = var_p1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l7;
  var_j1 = var_p0;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 4595325u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795144u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820760u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800204u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800216u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595325u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795144u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p4;
  } else {
    var_i0 = var_p4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795144u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_j0;
  var_i0 = 3800204u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 33u;
  var_p4 = var_i0;
  var_i0 = 2u;
  var_l8 = var_i0;
  var_j0 = var_p1;
  var_j1 = var_p0;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f32615(instance, var_j0, var_j1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B3;}
  var_i0 = 3795140u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 27u;
  var_p4 = var_i0;
  var_i0 = var_l7;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f41973(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l8 = var_i0;
  var_i1 = 1u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B5;
    case 1: goto var_B6;
    default: goto var_B3;
  }
  var_B6:;
  var_i0 = 3800216u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l7;
  var_i1 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f41926(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = var_l7;
  var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_i3 = 0u;
  var_j1 = w2c_ThePixelsAreAlive_f41966(instance, var_i1, var_j2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 2u;
  var_l8 = var_i0;
  var_i0 = 33u;
  var_p4 = var_i0;
  goto var_B3;
  var_B5:;
  var_i0 = 28u;
  var_p4 = var_i0;
  var_i0 = 1u;
  var_l8 = var_i0;
  var_B3:;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_l10 = var_i1;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p3;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    goto var_B9;
  }
  var_i0 = var_p3;
  var_i1 = var_p4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l10;
  var_i1 = 26u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = 3795140u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l7;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f41919(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_i0;
  var_i0 = var_p2;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_j0;
  var_i0 = 3795144u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p4;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i1 = 10u;
  var_i0 = DIV_U(var_i0, var_i1);
  var_l6 = var_i0;
  var_j0 = var_p1;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_i0 = (u32)(var_j0);
  var_p2 = var_i0;
  var_i1 = 3u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {goto var_B8;}
  var_j0 = var_p1;
  var_i0 = (u32)(var_j0);
  var_p4 = var_i0;
  var_i1 = var_l5;
  var_i2 = 1000u;
  var_i1 = DIV_U(var_i1, var_i2);
  var_l9 = var_i1;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_i2 = var_l6;
  var_i3 = 4294967286u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 6u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i3 = 100u;
  var_i2 = DIV_U(var_i2, var_i3);
  var_l5 = var_i2;
  var_i3 = 4294967286u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_i2 = var_l9;
  var_i3 = 4294967286u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u, var_i1);
  var_i0 = var_p3;
  var_i1 = 45u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l7;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42033(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  var_i1 = 10u;
  var_i0 = DIV_U(var_i0, var_i1);
  var_l5 = var_i0;
  var_i0 = var_p2;
  var_i1 = 6u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 10u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i3 = 4294967286u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p3;
  var_i1 = 45u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 14u, var_i1);
  var_i0 = var_l7;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42034(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  var_i1 = 10u;
  var_i0 = DIV_U(var_i0, var_i1);
  var_l5 = var_i0;
  var_i0 = var_p2;
  var_i1 = 9u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i3 = 4294967286u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 18u, var_i1);
  var_i0 = var_p3;
  var_i1 = 84u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_l7;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42024(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  var_i1 = 10u;
  var_i0 = DIV_U(var_i0, var_i1);
  var_l5 = var_i0;
  var_i0 = var_p2;
  var_i1 = 12u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 22u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i3 = 4294967286u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p3;
  var_i1 = 58u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 26u, var_i1);
  var_i0 = var_l7;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42015(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  var_i1 = 10u;
  var_i0 = DIV_U(var_i0, var_i1);
  var_l5 = var_i0;
  var_i0 = var_p2;
  var_i1 = 15u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i3 = 4294967286u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 30u, var_i1);
  var_i0 = var_p3;
  var_i1 = 58u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_l7;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42016(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  var_i1 = 10u;
  var_i0 = DIV_U(var_i0, var_i1);
  var_l5 = var_i0;
  var_i0 = var_p2;
  var_i1 = 18u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 34u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i3 = 4294967286u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
  var_i0 = var_p3;
  var_i1 = 46u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 38u, var_i1);
  var_i0 = var_l7;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_j0 = w2c_ThePixelsAreAlive_f41993(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_j0;
  var_i0 = 3820760u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l5 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 189u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f53911(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_p1;
  var_j1 = 10000000ull;
  var_j0 = REM_U(var_j0, var_j1);
  var_p1 = var_j0;
  var_i0 = 4595403u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3820772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595403u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_j1 = var_p1;
  var_i1 = (u32)(var_j1);
  var_l5 = var_i1;
  var_i2 = 1000000u;
  var_i1 = DIV_U(var_i1, var_i2);
  var_l6 = var_i1;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_p3;
  var_i1 = var_l5;
  var_i2 = 10u;
  var_i1 = DIV_U(var_i1, var_i2);
  var_l9 = var_i1;
  var_i2 = var_l5;
  var_i3 = 100u;
  var_i2 = DIV_U(var_i2, var_i3);
  var_l11 = var_i2;
  var_i3 = 4294967286u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 50u, var_i1);
  var_i0 = var_p3;
  var_i1 = var_l11;
  var_i2 = var_l5;
  var_i3 = 1000u;
  var_i2 = DIV_U(var_i2, var_i3);
  var_l12 = var_i2;
  var_i3 = 4294967286u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_p3;
  var_i1 = var_l12;
  var_i2 = var_l5;
  var_i3 = 10000u;
  var_i2 = DIV_U(var_i2, var_i3);
  var_l11 = var_i2;
  var_i3 = 4294967286u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 46u, var_i1);
  var_i0 = var_p3;
  var_i1 = var_l11;
  var_i2 = var_l5;
  var_i3 = 100000u;
  var_i2 = DIV_U(var_i2, var_i3);
  var_l5 = var_i2;
  var_i3 = 4294967286u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  var_i0 = var_p3;
  var_i1 = var_l5;
  var_i2 = var_l6;
  var_i3 = 4294967286u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 42u, var_i1);
  var_i0 = var_p3;
  var_j1 = var_p1;
  var_i2 = var_l9;
  var_j2 = (u64)(var_i2);
  var_j3 = 18446744073709551606ull;
  var_j2 *= var_j3;
  var_j1 += var_j2;
  var_j2 = 48ull;
  var_j1 += var_j2;
  i64_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_j1);
  var_i0 = 1u;
  var_l5 = var_i0;
  var_i0 = var_l8;
  var_i1 = 1u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B15;
    case 1: goto var_B16;
    default: goto var_B9;
  }
  var_B16:;
  var_i0 = var_l7;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_j0;
  var_i0 = 3800204u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l8;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 43u;
  var_l9 = var_i0;
  var_j0 = var_p1;
  var_j1 = 0ull;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f47051(instance, var_j0, var_j1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = 3800204u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l8;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l7;
    var_j1 = 0ull;
    var_j2 = var_p1;
    var_j1 -= var_j2;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 45u;
    var_l9 = var_i0;
  }
  var_i0 = 3800204u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l8;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l7;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f47010(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l8 = var_i0;
  var_i0 = 3795144u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l6;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l8;
  var_i1 = 10u;
  var_i0 = DIV_U(var_i0, var_i1);
  var_l6 = var_i0;
  var_i0 = var_p2;
  var_i1 = 32u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 62u, var_i1);
  var_i0 = var_p4;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = var_l8;
  var_i2 = var_l6;
  var_i3 = 4294967286u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l10;
  var_i1 = 30u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = var_p3;
  var_i1 = 58u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l7;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f47008(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i1;
  var_i2 = 10u;
  var_i1 = DIV_U(var_i1, var_i2);
  var_l8 = var_i1;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_l8;
  var_i3 = 4294967286u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 48u;
  var_i1 += var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 58u, var_i1);
  var_i0 = var_p3;
  var_i1 = var_l9;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 54u, var_i1);
  goto var_B9;
  var_B15:;
  var_i0 = var_l10;
  var_i1 = 27u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = var_p3;
  var_i1 = 90u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 54u, var_i1);
  var_B9:;
  var_i0 = var_l7;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  goto var_Bfunc;
  var_B8:;
  w2c_ThePixelsAreAlive_f1054(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31141(w2c_ThePixelsAreAlive* instance, u64 var_p0, u64 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  u64 var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1, var_j2, var_j3;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_j1 = var_p0;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = 4595326u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795144u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800204u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595326u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l5;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_l5;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_l5;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_l9 = var_i1;
  var_i2 = 29u;
  var_i1 = var_i1 >= var_i2;
  if (var_i1) {
    var_i1 = 3795144u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p4 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 116u);
    if (var_i1) {
      var_i1 = var_p4;
    } else {
      var_i1 = var_p4;
      w2c_ThePixelsAreAlive_f53675(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = 3795144u;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 92u);
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l10 = var_j1;
    var_i1 = 3800204u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p4 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 116u);
    var_i1 = !(var_i1);
    if (var_i1) {
      var_i1 = var_p4;
      w2c_ThePixelsAreAlive_f53675(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_j1 = var_p1;
    var_j2 = var_l10;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f32616(instance, var_j1, var_j2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i1) {
      var_i1 = 3795140u;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_p4 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 116u);
      var_i1 = !(var_i1);
      if (var_i1) {
        var_i1 = var_p4;
        w2c_ThePixelsAreAlive_f53675(instance, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i1 = var_l5;
      var_j2 = var_p0;
      var_j3 = var_p1;
      var_i4 = 0u;
      var_j2 = w2c_ThePixelsAreAlive_f41986(instance, var_j2, var_j3, var_i4);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u, var_j2);
    }
    var_i1 = 3795140u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p4 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 116u);
    var_i1 = !(var_i1);
    if (var_i1) {
      var_i1 = var_p4;
      w2c_ThePixelsAreAlive_f53675(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = var_l5;
    var_i2 = 24u;
    var_i1 += var_i2;
    var_i2 = var_l5;
    var_i3 = 20u;
    var_i2 += var_i3;
    var_i3 = var_l5;
    var_i4 = 16u;
    var_i3 += var_i4;
    var_i4 = var_l5;
    var_i5 = 12u;
    var_i4 += var_i5;
    var_i5 = 0u;
    w2c_ThePixelsAreAlive_f42062(instance, var_i1, var_i2, var_i3, var_i4, var_i5);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = 3795144u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p4 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 116u);
    if (var_i1) {
      var_i1 = var_p4;
    } else {
      var_i1 = var_p4;
      w2c_ThePixelsAreAlive_f53675(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = 3795144u;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    }
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 92u);
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
    var_l7 = var_i1;
    var_i1 = var_l5;
    var_i2 = 24u;
    var_i1 += var_i2;
    var_i2 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f42027(instance, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l6 = var_i1;
    var_i1 = 3795144u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 92u);
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_i2 = var_l5;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
    var_p3 = var_i1;
    var_i1 = var_p2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p4 = var_i1;
    var_i2 = var_l7;
    var_i3 = var_l6;
    var_i4 = 2u;
    var_i3 <<= (var_i4 & 31);
    var_i2 += var_i3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
    var_l7 = var_i2;
    var_i3 = 0u;
    var_i4 = 0u;
    var_i2 = w2c_ThePixelsAreAlive_f46137(instance, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1), var_i2);
    var_i1 = var_p4;
    var_i2 = var_l7;
    var_i3 = 1u;
    var_i4 = 0u;
    var_i2 = w2c_ThePixelsAreAlive_f46137(instance, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 2u, var_i2);
    var_i1 = var_l7;
    var_i2 = 2u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f46137(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l7 = var_i1;
    var_i1 = var_p4;
    var_i2 = 2097196u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 6u, var_i2);
    var_i1 = var_p4;
    var_i2 = var_l7;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u, var_i2);
    var_i1 = var_l5;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
    var_l8 = var_i1;
    var_i2 = 10u;
    var_i1 = DIV_U(var_i1, var_i2);
    var_l6 = var_i1;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p0 = var_j1;
    var_j2 = 32ull;
    var_j1 >>= (var_j2 & 63);
    var_i1 = (u32)(var_j1);
    var_l7 = var_i1;
    var_i2 = 6u;
    var_i1 = var_i1 <= var_i2;
    if (var_i1) {goto var_B1;}
    var_j1 = var_p0;
    var_i1 = (u32)(var_j1);
    var_p2 = var_i1;
    var_i2 = var_l6;
    var_i3 = 48u;
    var_i2 += var_i3;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 10u, var_i2);
    var_i1 = var_p2;
    var_i2 = var_l8;
    var_i3 = var_l6;
    var_i4 = 4294967286u;
    var_i3 *= var_i4;
    var_i2 += var_i3;
    var_i3 = 48u;
    var_i2 += var_i3;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u, var_i2);
    var_i1 = var_p4;
    var_i2 = 32u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 14u, var_i2);
    var_i1 = var_p4;
    var_i2 = var_p3;
    var_i3 = 0u;
    var_i4 = 0u;
    var_i2 = w2c_ThePixelsAreAlive_f46137(instance, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u, var_i2);
    var_i1 = var_p4;
    var_i2 = var_p3;
    var_i3 = 1u;
    var_i4 = 0u;
    var_i2 = w2c_ThePixelsAreAlive_f46137(instance, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 18u, var_i2);
    var_i1 = var_p3;
    var_i2 = 2u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f46137(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    var_i1 = var_p4;
    var_i2 = 32u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 22u, var_i2);
    var_i1 = var_p4;
    var_i2 = var_p3;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u, var_i2);
    var_i1 = var_l5;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
    var_p3 = var_i1;
    var_i2 = 10u;
    var_i1 = DIV_U(var_i1, var_i2);
    var_l6 = var_i1;
    var_i1 = var_l7;
    var_i2 = 15u;
    var_i1 = var_i1 <= var_i2;
    if (var_i1) {goto var_B1;}
    var_i1 = var_p2;
    var_i2 = var_p3;
    var_i3 = 1000u;
    var_i2 = DIV_U(var_i2, var_i3);
    var_l8 = var_i2;
    var_i3 = 48u;
    var_i2 += var_i3;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u, var_i2);
    var_i1 = var_p2;
    var_i2 = var_p3;
    var_i3 = var_l6;
    var_i4 = 4294967286u;
    var_i3 *= var_i4;
    var_i2 += var_i3;
    var_i3 = 48u;
    var_i2 += var_i3;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 30u, var_i2);
    var_i1 = var_p2;
    var_i2 = var_l6;
    var_i3 = var_p3;
    var_i4 = 100u;
    var_i3 = DIV_U(var_i3, var_i4);
    var_p3 = var_i3;
    var_i4 = 4294967286u;
    var_i3 *= var_i4;
    var_i2 += var_i3;
    var_i3 = 48u;
    var_i2 += var_i3;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u, var_i2);
    var_i1 = var_p2;
    var_i2 = var_p3;
    var_i3 = var_l8;
    var_i4 = 4294967286u;
    var_i3 *= var_i4;
    var_i2 += var_i3;
    var_i3 = 48u;
    var_i2 += var_i3;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 26u, var_i2);
    var_i1 = var_p4;
    var_i2 = 32u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u, var_i2);
    var_i1 = var_l5;
    var_i2 = 24u;
    var_i1 += var_i2;
    var_i2 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f42024(instance, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l6 = var_i1;
    var_i2 = 10u;
    var_i1 = DIV_U(var_i1, var_i2);
    var_p3 = var_i1;
    var_i1 = var_l7;
    var_i2 = 18u;
    var_i1 = var_i1 <= var_i2;
    if (var_i1) {goto var_B1;}
    var_i1 = var_p2;
    var_i2 = var_p3;
    var_i3 = 48u;
    var_i2 += var_i3;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 34u, var_i2);
    var_i1 = var_p2;
    var_i2 = var_l6;
    var_i3 = var_p3;
    var_i4 = 4294967286u;
    var_i3 *= var_i4;
    var_i2 += var_i3;
    var_i3 = 48u;
    var_i2 += var_i3;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u, var_i2);
    var_i1 = var_p4;
    var_i2 = 58u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 38u, var_i2);
    var_i1 = var_l5;
    var_i2 = 24u;
    var_i1 += var_i2;
    var_i2 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f42015(instance, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l6 = var_i1;
    var_i2 = 10u;
    var_i1 = DIV_U(var_i1, var_i2);
    var_p3 = var_i1;
    var_i1 = var_l7;
    var_i2 = 21u;
    var_i1 = var_i1 <= var_i2;
    if (var_i1) {goto var_B1;}
    var_i1 = var_p2;
    var_i2 = var_p3;
    var_i3 = 48u;
    var_i2 += var_i3;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u, var_i2);
    var_i1 = var_p2;
    var_i2 = var_l6;
    var_i3 = var_p3;
    var_i4 = 4294967286u;
    var_i3 *= var_i4;
    var_i2 += var_i3;
    var_i3 = 48u;
    var_i2 += var_i3;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 42u, var_i2);
    var_i1 = var_p4;
    var_i2 = 58u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 44u, var_i2);
    var_i1 = var_l5;
    var_i2 = 24u;
    var_i1 += var_i2;
    var_i2 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f42016(instance, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l6 = var_i1;
    var_i2 = 10u;
    var_i1 = DIV_U(var_i1, var_i2);
    var_p3 = var_i1;
    var_i1 = var_l7;
    var_i2 = 24u;
    var_i1 = var_i1 <= var_i2;
    if (var_i1) {goto var_B1;}
    var_i1 = var_p2;
    var_i2 = var_p3;
    var_i3 = 48u;
    var_i2 += var_i3;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 46u, var_i2);
    var_i1 = var_p2;
    var_i2 = var_l6;
    var_i3 = var_p3;
    var_i4 = 4294967286u;
    var_i3 *= var_i4;
    var_i2 += var_i3;
    var_i3 = 48u;
    var_i2 += var_i3;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u, var_i2);
    var_i1 = var_p4;
    var_j2 = 23644228760829984ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 50u, var_j2);
    var_i1 = 29u;
  } else {
    var_i1 = 0u;
  }
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l9;
  var_i1 = 28u;
  var_i0 = var_i0 > var_i1;
  goto var_Bfunc;
  var_B1:;
  w2c_ThePixelsAreAlive_f1054(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31142(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1, u32 var_p2, u64 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  u64 var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j0, var_j1, var_j2, var_j3;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_j1 = var_p3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l5;
  var_j1 = var_p0;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  var_i0 = 4595324u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795148u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795144u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800204u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3868152u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3849092u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3865852u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595324u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795140u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p4 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p4;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l5;
    var_i1 = 56u;
    var_i0 += var_i1;
    var_i1 = 0u;
    var_j0 = w2c_ThePixelsAreAlive_f41993(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j1 = 863999999999ull;
    var_i0 = (u64)((s64)var_j0 > (s64)var_j1);
    if (var_i0) {goto var_B3;}
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u);
    var_p4 = var_i0;
    var_i1 = var_p4;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p4 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 252u);
    var_i2 = var_p4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 248u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l7 = var_i0;
    var_i1 = 65535u;
    var_i0 &= var_i1;
    var_p4 = var_i0;
    var_i1 = 8u;
    var_i0 = var_i0 <= var_i1;
    if (var_i0) {
      var_i0 = 1u;
      var_i1 = var_p4;
      var_i0 <<= (var_i1 & 31);
      var_l8 = var_i0;
      var_i1 = 344u;
      var_i0 &= var_i1;
      if (var_i0) {goto var_B4;}
      var_i0 = var_l8;
      var_i1 = 160u;
      var_i0 &= var_i1;
      if (var_i0) {goto var_B3;}
    }
    var_i0 = var_p4;
    var_i1 = 13u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B4;}
    var_i0 = var_l7;
    var_i1 = 65534u;
    var_i0 &= var_i1;
    var_i1 = 22u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B3;}
    var_B4:;
    var_i0 = 3795148u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p2;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l5;
    var_i1 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f40384(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
    var_i0 = 1u;
    var_l6 = var_i0;
    var_B3:;
    var_i0 = 3795144u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p4 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    if (var_i0) {
      var_i0 = var_p4;
    } else {
      var_i0 = var_p4;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3795144u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    }
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_j0;
    var_i0 = 3800204u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p4 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p4;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p1;
    var_j1 = var_p3;
    var_j2 = var_p0;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f32615(instance, var_j1, var_j2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i1) {
      var_i1 = 3865852u;
      var_i2 = 3849092u;
      var_i3 = var_l6;
      var_i1 = var_i3 ? var_i1 : var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_p4 = var_i1;
      var_i1 = 4605227u;
      var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = !(var_i1);
      if (var_i1) {
        var_i1 = 3820480u;
        w2c_ThePixelsAreAlive_f1036(instance, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i1 = 4605227u;
        var_i2 = 1u;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1), var_i2);
      }
      var_i1 = var_p4;
      if (var_i1) {goto var_B10;}
      var_j1 = 0ull;
      goto var_B9;
    }
    var_i1 = var_l6;
    var_i1 = !(var_i1);
    if (var_i1) {
      var_i1 = var_p2;
      var_i2 = 0u;
      var_i1 = w2c_ThePixelsAreAlive_f40414(instance, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B13;
    }
    var_i1 = 3868152u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_B13:;
    var_p4 = var_i1;
    var_i1 = 4605227u;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = !(var_i1);
    if (var_i1) {
      var_i1 = 3820480u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = 4605227u;
      var_i2 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1), var_i2);
    }
    var_i1 = var_p4;
    if (var_i1) {goto var_B10;}
    var_j1 = 0ull;
    goto var_B9;
    var_B10:;
    var_i1 = var_p4;
    var_i2 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f46224(instance, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j1 = (u64)(var_i1);
    var_i2 = var_p4;
    var_j2 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
    var_j3 = 32ull;
    var_j2 <<= (var_j3 & 63);
    var_j1 |= var_j2;
    var_B9:;
    var_p0 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_j0 = var_p0;
    var_j1 = 32ull;
    var_j0 >>= (var_j1 & 63);
    var_i0 = (u32)(var_j0);
    var_p4 = var_i0;
  }
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_j0;
  var_i0 = var_p4;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = 3795144u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p2;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l5;
    var_j1 = var_p0;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l5;
    var_j1 = var_p0;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
    var_i0 = var_l5;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_l5;
    var_i2 = 56u;
    var_i1 += var_i2;
    var_i2 = var_l5;
    var_i3 = 44u;
    var_i2 += var_i3;
    var_i3 = var_l5;
    var_i4 = 48u;
    var_i3 += var_i4;
    var_i4 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f31244(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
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
    var_i1 = var_p2;
    if (var_i1) {
      var_i1 = var_p2;
      var_i2 = 0u;
      var_i1 = w2c_ThePixelsAreAlive_f46224(instance, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_j1 = (u64)(var_i1);
      var_i2 = var_p2;
      var_j2 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
      var_j3 = 32ull;
      var_j2 <<= (var_j3 & 63);
      var_j1 |= var_j2;
    } else {
      var_j1 = 0ull;
    }
    var_p0 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u);
    var_p2 = var_i0;
  }
  var_i0 = var_l5;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u);
  var_l9 = var_j0;
  var_i0 = 3795144u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_j1 = var_p0;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_j1 = var_p0;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_j0 = var_l9;
  var_i1 = var_l5;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_j3 = var_p3;
  var_i4 = 0u;
  var_i5 = var_l5;
  var_i0 = w2c_ThePixelsAreAlive_f31239(instance, var_j0, var_i1, var_i2, var_j3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = var_l5;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31143(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f31138(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31144(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  u64 var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595272u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795144u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795156u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595272u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795156u;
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
  var_i1 = var_p3;
  var_j0 = w2c_ThePixelsAreAlive_f31117(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_j0;
  var_i0 = var_p0;
  var_i0 = i32_load16_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = var_p0;
  var_i3 = 0u;
  var_i4 = 0u;
  w2c_ThePixelsAreAlive_f47003(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_j0;
  var_i0 = 3795144u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_j0 = var_l5;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_j3 = var_l6;
  var_i4 = var_p3;
  var_i0 = w2c_ThePixelsAreAlive_f31139(instance, var_j0, var_i1, var_i2, var_j3, var_i4);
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


u32 w2c_ThePixelsAreAlive_f31145(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f31144(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31146(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l10 = 0;
  u64 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i6;
  u64 var_j0, var_j1, var_j5;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_p5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595273u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795144u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795156u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595273u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3795156u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l10 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l10;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_p5;
  var_j0 = w2c_ThePixelsAreAlive_f31117(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l8 = var_j0;
  var_i0 = var_p3;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_j0;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_j0;
  var_i0 = var_p0;
  var_i0 = i32_load16_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i0 = var_p5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p5;
  var_i1 = 40u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = var_p0;
  var_i3 = 0u;
  var_i4 = 0u;
  w2c_ThePixelsAreAlive_f47003(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p5;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
  var_l9 = var_j0;
  var_i0 = 3795144u;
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
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_j0 = var_l8;
  var_i1 = var_p5;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i3 = var_p5;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = var_p4;
  var_j5 = var_l9;
  var_i6 = var_p5;
  var_i0 = w2c_ThePixelsAreAlive_f31147(instance, var_j0, var_i1, var_i2, var_i3, var_i4, var_j5, var_i6);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p5;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31147(w2c_ThePixelsAreAlive* instance, u64 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u64 var_p5, u32 var_p6) {
  u32 var_l7 = 0;
  u64 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j0, var_j1, var_j2, var_j4;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595323u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795148u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795144u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820772u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595323u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i1 = 82u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_l7;
    var_i1 = 79u;
    var_i0 -= var_i1;
    switch (var_i0) {
      case 0: goto var_B4;
      case 1: goto var_B2;
      case 2: goto var_B2;
      case 3: goto var_B3;
      default: goto var_B2;
    }
  }
  var_i0 = var_l7;
  var_i1 = 111u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B4;
    case 1: goto var_B2;
    case 2: goto var_B2;
    case 3: goto var_B3;
    default: goto var_B2;
  }
  var_B4:;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_j0;
  var_i0 = 3795144u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p6;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p6;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_j0 = var_p0;
  var_j1 = var_p5;
  var_i2 = var_p6;
  var_i3 = 16u;
  var_i2 += var_i3;
  var_i3 = var_p2;
  var_i4 = var_p6;
  var_i0 = w2c_ThePixelsAreAlive_f31140(instance, var_j0, var_j1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B1;
  var_B3:;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_j0;
  var_i0 = 3795144u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p6;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p6;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_j0 = var_p0;
  var_j1 = var_p5;
  var_i2 = var_p6;
  var_i3 = 24u;
  var_i2 += var_i3;
  var_i3 = var_p2;
  var_i4 = var_p6;
  var_i0 = w2c_ThePixelsAreAlive_f31141(instance, var_j0, var_j1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B1;
  var_B2:;
  var_i0 = 3795148u;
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
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40386(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l7 = var_i0;
  var_i0 = var_p3;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_j0;
  var_i0 = 3795144u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p6;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p6;
  var_j1 = var_l8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p2;
  var_j1 = var_p0;
  var_i2 = var_p6;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = var_l7;
  var_j4 = var_p5;
  var_i5 = var_p6;
  var_i1 = w2c_ThePixelsAreAlive_f31142(instance, var_j1, var_i2, var_i3, var_j4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i1;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f44356(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l7 = var_i1;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_p2 = var_i2;
  var_i1 = (u32)((s32)var_i1 <= (s32)var_i2);
  if (var_i1) {
    var_i1 = var_p1;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p0 = var_j1;
    var_i1 = var_p3;
    var_i2 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f44356(instance, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    var_i1 = var_p6;
    var_j2 = var_p0;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1), var_j2);
    var_i1 = var_p6;
    var_j2 = var_p0;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u, var_j2);
    var_i1 = var_p3;
    var_i2 = 0u;
    var_i3 = var_p6;
    var_i4 = var_p1;
    var_i5 = 0u;
    w2c_ThePixelsAreAlive_f44468(instance, var_i1, var_i2, var_i3, var_i4, var_i5);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p3;
    var_i2 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f44356(instance, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  } else {
    var_i1 = 0u;
  }
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p3;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f44502(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = var_l7;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  var_B1:;
  var_p1 = var_i0;
  var_i0 = var_p6;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31148(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u64 var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p5;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l6 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p5;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p5;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i3 = var_p5;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i0 = w2c_ThePixelsAreAlive_f31146(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = var_p5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f31149(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0;
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595276u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795156u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800204u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595276u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3800204u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_l1;
  } else {
    var_i0 = var_l1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800204u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = var_p0;
  var_i1 = 40u;
  var_i0 += var_i1;
  var_l1 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p0;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_j1 = 0ull;
  var_j2 = var_l3;
  var_i3 = var_p0;
  w2c_ThePixelsAreAlive_f31111(instance, var_i0, var_j1, var_j2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3795156u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_l2 = var_i0;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = var_l1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3800204u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = var_p0;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_l1 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_j1 = 3155378975999999999ull;
  var_j2 = var_l3;
  var_i3 = var_p0;
  w2c_ThePixelsAreAlive_f31111(instance, var_i0, var_j1, var_j2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3795156u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_l2 = var_i0;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l2;
  var_i1 = var_l1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = 3800204u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_l1 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_j1 = 621355968000000000ull;
  var_j2 = var_l3;
  var_i3 = var_p0;
  w2c_ThePixelsAreAlive_f31111(instance, var_i0, var_j1, var_j2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3795156u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_l2 = var_i0;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l2;
  var_i1 = var_l1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p0;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31150(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595277u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3845784u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595277u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3845784u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42112(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2147614738u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31151(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4595278u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3848064u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595278u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3848064u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f47842(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2148734244u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31152(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f47842(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2148734244u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f31153(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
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
  w2c_ThePixelsAreAlive_f47884(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f31154(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  u64 var_j0, var_j1;
  f64 var_d0;
  var_d0 = var_p0;
  var_j0 = i64_reinterpret_f64(var_d0);
  var_j1 = 9218868437227405312ull;
  var_j0 &= var_j1;
  var_j1 = 9218868437227405312ull;
  var_i0 = var_j0 != var_j1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31155(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  u64 var_j0, var_j1;
  f64 var_d0;
  var_d0 = var_p0;
  var_j0 = i64_reinterpret_f64(var_d0);
  var_j1 = 9223372036854775807ull;
  var_j0 &= var_j1;
  var_j1 = 9218868437227405312ull;
  var_i0 = var_j0 == var_j1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31156(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  u64 var_j0, var_j1;
  f64 var_d0;
  var_d0 = var_p0;
  var_j0 = i64_reinterpret_f64(var_d0);
  var_j1 = 9223372036854775807ull;
  var_j0 &= var_j1;
  var_j1 = 9218868437227405312ull;
  var_i0 = var_j0 > var_j1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31157(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  u64 var_j0, var_j1;
  f64 var_d0;
  var_d0 = var_p0;
  var_j0 = i64_reinterpret_f64(var_d0);
  var_j1 = 63ull;
  var_j0 >>= (var_j1 & 63);
  var_i0 = (u32)(var_j0);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31158(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  f64 var_d0, var_d1;
  var_d0 = var_p0;
  var_d1 = -INFINITY;
  var_i0 = var_d0 == var_d1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31159(w2c_ThePixelsAreAlive* instance, f64 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  f64 var_d0, var_d1;
  var_d0 = var_p0;
  var_d1 = INFINITY;
  var_i0 = var_d0 == var_d1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31160(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1, var_j2, var_j3;
  f64 var_d0, var_d1, var_d2;
  var_i0 = 4595279u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795500u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595279u;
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
  var_i1 = 3795500u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i0 = 4294967295u;
    var_i1 = var_p0;
    var_d1 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l3 = var_d1;
    var_i2 = var_p1;
    var_d2 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_l4 = var_d2;
    var_i1 = var_d1 < var_d2;
    if (var_i1) {goto var_B3;}
    var_d0 = var_l3;
    var_d1 = var_l4;
    var_i0 = var_d0 > var_d1;
    if (var_i0) {
      var_i0 = 1u;
      goto var_Bfunc;
    }
    var_d0 = var_l3;
    var_d1 = var_l4;
    var_i0 = var_d0 == var_d1;
    if (var_i0) {
      var_i0 = 0u;
      goto var_Bfunc;
    }
    var_i0 = 1u;
    var_d1 = var_l3;
    var_j1 = i64_reinterpret_f64(var_d1);
    var_j2 = 9223372036854775807ull;
    var_j1 &= var_j2;
    var_j2 = 9218868437227405313ull;
    var_i1 = var_j1 < var_j2;
    if (var_i1) {goto var_B3;}
    var_i0 = 4294967295u;
    var_i1 = 0u;
    var_d2 = var_l4;
    var_j2 = i64_reinterpret_f64(var_d2);
    var_j3 = 9223372036854775807ull;
    var_j2 &= var_j3;
    var_j3 = 9218868437227405313ull;
    var_i2 = var_j2 < var_j3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_B3:;
    goto var_Bfunc;
  }
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3852308u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3827544u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31161(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i0 = w2c_ThePixelsAreAlive_f31160(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31162(w2c_ThePixelsAreAlive* instance, u32 var_p0, f64 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1, var_j2, var_j3;
  f64 var_d1, var_d2;
  var_i0 = 4294967295u;
  var_i1 = var_p0;
  var_d1 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l3 = var_d1;
  var_d2 = var_p1;
  var_i1 = var_d1 < var_d2;
  if (var_i1) {goto var_B0;}
  var_i0 = 1u;
  var_d1 = var_p1;
  var_d2 = var_l3;
  var_i1 = var_d1 < var_d2;
  if (var_i1) {goto var_B0;}
  var_i0 = 0u;
  var_d1 = var_p1;
  var_d2 = var_l3;
  var_i1 = var_d1 == var_d2;
  if (var_i1) {goto var_B0;}
  var_i0 = 1u;
  var_d1 = var_l3;
  var_j1 = i64_reinterpret_f64(var_d1);
  var_j2 = 9223372036854775807ull;
  var_j1 &= var_j2;
  var_j2 = 9218868437227405313ull;
  var_i1 = var_j1 < var_j2;
  if (var_i1) {goto var_B0;}
  var_i0 = 4294967295u;
  var_i1 = 0u;
  var_d2 = var_p1;
  var_j2 = i64_reinterpret_f64(var_d2);
  var_j3 = 9223372036854775807ull;
  var_j2 &= var_j3;
  var_j3 = 9218868437227405313ull;
  var_i2 = var_j2 < var_j3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_B0:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31163(w2c_ThePixelsAreAlive* instance, u32 var_p0, f64 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1, var_j2, var_j3;
  f64 var_d1, var_d2;
  var_i0 = 4294967295u;
  var_i1 = var_p0;
  var_d1 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_l3 = var_d1;
  var_d2 = var_p1;
  var_i1 = var_d1 < var_d2;
  if (var_i1) {goto var_B0;}
  var_i0 = 1u;
  var_d1 = var_p1;
  var_d2 = var_l3;
  var_i1 = var_d1 < var_d2;
  if (var_i1) {goto var_B0;}
  var_i0 = 0u;
  var_d1 = var_p1;
  var_d2 = var_l3;
  var_i1 = var_d1 == var_d2;
  if (var_i1) {goto var_B0;}
  var_i0 = 1u;
  var_d1 = var_l3;
  var_j1 = i64_reinterpret_f64(var_d1);
  var_j2 = 9223372036854775807ull;
  var_j1 &= var_j2;
  var_j2 = 9218868437227405313ull;
  var_i1 = var_j1 < var_j2;
  if (var_i1) {goto var_B0;}
  var_i0 = 4294967295u;
  var_i1 = 0u;
  var_d2 = var_p1;
  var_j2 = i64_reinterpret_f64(var_d2);
  var_j3 = 9223372036854775807ull;
  var_j2 &= var_j3;
  var_j3 = 9218868437227405313ull;
  var_i2 = var_j2 < var_j3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_B0:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31164(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0, var_j1;
  f64 var_d0, var_d1;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4595280u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795500u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595280u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3795500u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_d0;
  var_i1 = var_p0;
  var_d1 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l4 = var_d1;
  var_i0 = var_d0 == var_d1;
  if (var_i0) {
    var_i0 = 1u;
    goto var_Bfunc;
  }
  var_d0 = var_l3;
  var_j0 = i64_reinterpret_f64(var_d0);
  var_j1 = 9223372036854775807ull;
  var_j0 &= var_j1;
  var_j1 = 9218868437227405313ull;
  var_i0 = var_j0 < var_j1;
  if (var_i0) {goto var_B1;}
  var_d0 = var_l4;
  var_j0 = i64_reinterpret_f64(var_d0);
  var_j1 = 9223372036854775807ull;
  var_j0 &= var_j1;
  var_j1 = 9218868437227405312ull;
  var_i0 = var_j0 > var_j1;
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31165(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0, var_j1;
  f64 var_d0, var_d1;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4595280u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795500u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595280u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3795500u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_d0;
  var_i1 = var_p0;
  var_d1 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_l4 = var_d1;
  var_i0 = var_d0 == var_d1;
  if (var_i0) {
    var_i0 = 1u;
    goto var_Bfunc;
  }
  var_d0 = var_l3;
  var_j0 = i64_reinterpret_f64(var_d0);
  var_j1 = 9223372036854775807ull;
  var_j0 &= var_j1;
  var_j1 = 9218868437227405313ull;
  var_i0 = var_j0 < var_j1;
  if (var_i0) {goto var_B1;}
  var_d0 = var_l4;
  var_j0 = i64_reinterpret_f64(var_d0);
  var_j1 = 9223372036854775807ull;
  var_j0 &= var_j1;
  var_j1 = 9218868437227405312ull;
  var_i0 = var_j0 > var_j1;
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31166(w2c_ThePixelsAreAlive* instance, u32 var_p0, f64 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0, var_j1, var_j2;
  f64 var_d0, var_d1, var_d2;
  var_i0 = 1u;
  var_i1 = var_p0;
  var_d1 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l3 = var_d1;
  var_d2 = var_p1;
  var_i1 = var_d1 == var_d2;
  if (var_i1) {goto var_B0;}
  var_i0 = 0u;
  var_d1 = var_p1;
  var_j1 = i64_reinterpret_f64(var_d1);
  var_j2 = 9223372036854775807ull;
  var_j1 &= var_j2;
  var_j2 = 9218868437227405313ull;
  var_i1 = var_j1 < var_j2;
  if (var_i1) {goto var_B0;}
  var_d0 = var_l3;
  var_j0 = i64_reinterpret_f64(var_d0);
  var_j1 = 9223372036854775807ull;
  var_j0 &= var_j1;
  var_j1 = 9218868437227405312ull;
  var_i0 = var_j0 > var_j1;
  var_B0:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31167(w2c_ThePixelsAreAlive* instance, u32 var_p0, f64 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0, var_j1, var_j2;
  f64 var_d0, var_d1, var_d2;
  var_i0 = 1u;
  var_i1 = var_p0;
  var_d1 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_l3 = var_d1;
  var_d2 = var_p1;
  var_i1 = var_d1 == var_d2;
  if (var_i1) {goto var_B0;}
  var_i0 = 0u;
  var_d1 = var_p1;
  var_j1 = i64_reinterpret_f64(var_d1);
  var_j2 = 9223372036854775807ull;
  var_j1 &= var_j2;
  var_j2 = 9218868437227405313ull;
  var_i1 = var_j1 < var_j2;
  if (var_i1) {goto var_B0;}
  var_d0 = var_l3;
  var_j0 = i64_reinterpret_f64(var_d0);
  var_j1 = 9223372036854775807ull;
  var_j0 &= var_j1;
  var_j1 = 9218868437227405312ull;
  var_i0 = var_j0 > var_j1;
  var_B0:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31168(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u64 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i2;
  u64 var_j0, var_j1, var_j2, var_j3;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_j0;
  var_j1 = 9218868437227405312ull;
  var_j0 &= var_j1;
  var_j1 = var_l2;
  var_j2 = var_l2;
  var_j3 = 1ull;
  var_j2 -= var_j3;
  var_j3 = 9218868437227405312ull;
  var_j2 &= var_j3;
  var_j3 = 9218868437227405312ull;
  var_i2 = var_j2 == var_j3;
  var_j0 = var_i2 ? var_j0 : var_j1;
  var_l2 = var_j0;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_j1 = var_l2;
  var_j0 ^= var_j1;
  var_i0 = (u32)(var_j0);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31169(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u64 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i2;
  u64 var_j0, var_j1, var_j2, var_j3;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l2 = var_j0;
  var_j1 = 9218868437227405312ull;
  var_j0 &= var_j1;
  var_j1 = var_l2;
  var_j2 = var_l2;
  var_j3 = 1ull;
  var_j2 -= var_j3;
  var_j3 = 9218868437227405312ull;
  var_j2 &= var_j3;
  var_j3 = 9218868437227405312ull;
  var_i2 = var_j2 == var_j3;
  var_j0 = var_i2 ? var_j0 : var_j1;
  var_l2 = var_j0;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_j1 = var_l2;
  var_j0 ^= var_j1;
  var_i0 = (u32)(var_j0);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31170(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  f64 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  f64 var_d0;
  var_i0 = 4595281u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595281u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_d0;
  var_i0 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40703(instance, var_i0);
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
  var_d0 = var_l2;
  var_i1 = 0u;
  var_i2 = var_p0;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46682(instance, var_d0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31171(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  f64 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  f64 var_d0;
  var_i0 = 4595281u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595281u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l2 = var_d0;
  var_i0 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40703(instance, var_i0);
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
  var_d0 = var_l2;
  var_i1 = 0u;
  var_i2 = var_p0;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46682(instance, var_d0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31172(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  f64 var_d0;
  var_i0 = 4595282u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595282u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_d0;
  var_i0 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40703(instance, var_i0);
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
  var_d0 = var_l3;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46682(instance, var_d0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31173(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  f64 var_d0;
  var_i0 = 4595282u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595282u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_d0;
  var_i0 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40703(instance, var_i0);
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
  var_d0 = var_l3;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46682(instance, var_d0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31174(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  f64 var_d0;
  var_i0 = 4595283u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595283u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_d0;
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
  var_d0 = var_l3;
  var_i1 = 0u;
  var_i2 = var_p0;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46682(instance, var_d0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31175(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  f64 var_d0;
  var_i0 = 4595283u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595283u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_d0;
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
  var_d0 = var_l3;
  var_i1 = 0u;
  var_i2 = var_p0;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46682(instance, var_d0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31176(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  f64 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  f64 var_d0;
  var_i0 = 4595284u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595284u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_d0;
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
  var_d0 = var_l4;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46682(instance, var_d0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31177(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  f64 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  f64 var_d0;
  var_i0 = 4595284u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595284u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l4 = var_d0;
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
  var_d0 = var_l4;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46682(instance, var_d0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31178(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u64 var_l6 = 0, var_l7 = 0;
  f64 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j0, var_j1;
  f64 var_d0;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595285u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595285u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_j0;
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_d0;
  var_i0 = var_p4;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40702(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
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
  var_d0 = var_l8;
  var_i1 = var_p5;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p0;
  var_i3 = var_p5;
  var_i4 = var_p2;
  var_i5 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46686(instance, var_d0, var_i1, var_i2, var_i3, var_i4, var_i5);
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


u32 w2c_ThePixelsAreAlive_f31179(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u64 var_l6 = 0, var_l7 = 0;
  f64 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j0, var_j1;
  f64 var_d0;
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
  var_i0 = 4595285u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595285u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l8 = var_d0;
  var_i0 = var_p4;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40702(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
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
  var_d0 = var_l8;
  var_i1 = var_p5;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p0;
  var_i3 = var_p5;
  var_i4 = var_p2;
  var_i5 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46686(instance, var_d0, var_i1, var_i2, var_i3, var_i4, var_i5);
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


f64 w2c_ThePixelsAreAlive_f31180(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l4 = 0;
  u64 var_l2 = 0, var_l3 = 0;
  f64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  f64 var_d0;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595286u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595286u;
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
  var_i1 = 231u;
  var_i2 = var_p0;
  var_i3 = 0u;
  var_d0 = w2c_ThePixelsAreAlive_f46719(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_d0;
  var_i0 = var_p1;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_d0 = var_l5;
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f31181(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0, var_l4 = 0;
  f64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  f64 var_d0;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595287u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595287u;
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
  var_i1 = 231u;
  var_i2 = var_p0;
  var_i3 = 0u;
  var_d0 = w2c_ThePixelsAreAlive_f46719(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_d0;
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_d0 = var_l5;
  FUNC_EPILOGUE;
  return var_d0;
}


f64 w2c_ThePixelsAreAlive_f31182(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u64 var_l4 = 0, var_l5 = 0;
  f64 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  f64 var_d0;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595288u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595288u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f40708(instance, var_i0, var_i1);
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
  var_i3 = 0u;
  var_d0 = w2c_ThePixelsAreAlive_f46719(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_d0;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_d0 = var_l6;
  FUNC_EPILOGUE;
  return var_d0;
}


u32 w2c_ThePixelsAreAlive_f31183(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l4 = 0;
  u64 var_l3 = 0;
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
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 0u;
    goto var_B0;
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
  var_i0 = var_p2;
  var_i1 = var_l4;
  var_j1 = (u64)(var_i1);
  var_j2 = var_l3;
  var_j3 = 32ull;
  var_j2 <<= (var_j3 & 63);
  var_j1 |= var_j2;
  var_l3 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = 231u;
  var_i2 = var_p0;
  var_i3 = var_p1;
  var_i4 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f31184(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_p0 = var_i0;
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31184(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0, var_l6 = 0;
  f64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2;
  f64 var_d0, var_d1;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4595289u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797948u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595289u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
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
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = 1u;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 56u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46722(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B2;}
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_j1);
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p4;
  var_i1 = 88u;
  var_i0 += var_i1;
  var_i1 = var_p4;
  var_i2 = 48u;
  var_i1 += var_i2;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46651(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
  var_l5 = var_j0;
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u);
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
  var_j0 = var_l5;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_i0 = (u32)(var_j0);
  var_p1 = var_i0;
  var_i0 = var_p0;
  if (var_i0) {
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
  } else {
    var_j0 = 0ull;
  }
  var_l6 = var_j0;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_i0 = (u32)(var_j0);
  var_p0 = var_i0;
  var_i0 = 4604768u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3830856u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604768u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_d0 = INFINITY;
    var_l7 = var_d0;
    var_i0 = var_p0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B6;}
    var_i0 = var_p4;
    var_j1 = var_l5;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
    var_i0 = var_p4;
    var_j1 = var_l6;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
    var_i0 = 3830856u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = var_p4;
    var_j1 = var_l5;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_j1);
    var_i0 = var_p4;
    var_j1 = var_l6;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
    var_i0 = var_p4;
    var_i1 = 40u;
    var_i0 += var_i1;
    var_i1 = var_p4;
    var_i2 = 32u;
    var_i1 += var_i2;
    var_i2 = var_p0;
    var_i0 = w2c_ThePixelsAreAlive_f46928(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B6;}
  }
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u);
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
  var_i0 = var_p0;
  if (var_i0) {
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
  } else {
    var_j0 = 0ull;
  }
  var_l6 = var_j0;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_i0 = (u32)(var_j0);
  var_p0 = var_i0;
  var_i0 = 4604768u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3830856u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604768u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_d0 = -INFINITY;
    var_l7 = var_d0;
    var_i0 = var_p1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B6;}
    var_i0 = var_p4;
    var_j1 = var_l5;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p4;
    var_j1 = var_l6;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = 3830856u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = var_p4;
    var_j1 = var_l5;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_j1);
    var_i0 = var_p4;
    var_j1 = var_l6;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
    var_i0 = var_p4;
    var_i1 = 24u;
    var_i0 += var_i1;
    var_i1 = var_p4;
    var_i2 = 16u;
    var_i1 += var_i2;
    var_i2 = var_p0;
    var_i0 = w2c_ThePixelsAreAlive_f46928(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B6;}
  }
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
  var_p2 = var_i0;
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
  var_i0 = var_p2;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46224(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j0 = (u64)(var_i0);
    var_i1 = var_p2;
    var_j1 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_j2 = 32ull;
    var_j1 <<= (var_j2 & 63);
    var_j0 |= var_j1;
  } else {
    var_j0 = 0ull;
  }
  var_l6 = var_j0;
  var_j1 = 32ull;
  var_j0 >>= (var_j1 & 63);
  var_i0 = (u32)(var_j0);
  var_p2 = var_i0;
  var_i0 = 0u;
  var_p0 = var_i0;
  var_i0 = 4604768u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3830856u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3820516u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4604768u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_d0 = f64_reinterpret_i64(0x7ff8000000000000) /* nan:0x8000000000000 */;
  var_l7 = var_d0;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B6;}
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 3830856u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = var_p4;
  var_j1 = var_l5;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_j1);
  var_i0 = var_p4;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
  var_i0 = var_p4;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p4;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f46928(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_B6:;
  var_i0 = var_p3;
  var_d1 = var_l7;
  f64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_d1);
  var_i0 = 1u;
  var_p0 = var_i0;
  var_B2:;
  var_i0 = var_p4;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31185(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0;
  u64 var_l6 = 0;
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
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f40708(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    goto var_B0;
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
  var_l5 = var_i0;
  var_i0 = var_p0;
  var_j0 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_j0;
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f40702(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = (u64)(var_i1);
  var_j2 = var_l6;
  var_j3 = 32ull;
  var_j2 <<= (var_j3 & 63);
  var_j1 |= var_j2;
  var_l6 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i0 = w2c_ThePixelsAreAlive_f31184(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_i0;
  var_B0:;
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31186(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 14u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31187(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4595290u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595290u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_d0;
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
  var_d0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42345(instance, var_d0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31188(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4595290u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595290u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_d0;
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
  var_d0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42345(instance, var_d0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31189(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 3850320u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 3848076u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 3846884u;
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
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46461(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3827548u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31190(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4595291u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595291u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_d0;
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
  var_d0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42364(instance, var_d0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31191(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4595291u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595291u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_d0;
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
  var_d0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42364(instance, var_d0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31192(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4595292u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595292u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_d0;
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
  var_d0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42377(instance, var_d0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31193(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4595292u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595292u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_d0;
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
  var_d0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42377(instance, var_d0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31194(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4595293u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595293u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_d0;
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
  var_d0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42388(instance, var_d0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31195(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4595293u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595293u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_d0;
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
  var_d0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42388(instance, var_d0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31196(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4595294u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595294u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_d0;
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
  var_d0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42399(instance, var_d0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31197(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4595294u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595294u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_d0;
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
  var_d0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42399(instance, var_d0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31198(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4595295u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595295u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_d0;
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
  var_d0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42365(instance, var_d0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31199(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4595295u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595295u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_d0;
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
  var_d0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42365(instance, var_d0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31200(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4595296u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595296u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_d0;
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
  var_d0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42418(instance, var_d0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f31201(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  f64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f64 var_d0;
  var_i0 = 4595296u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794992u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4595296u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_d0;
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
  var_d0 = var_l3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f42418(instance, var_d0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}

