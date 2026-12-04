#include "../game_internal.h"

void w2c_ThePixelsAreAlive_f48952(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606318u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3787152u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3841660u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606318u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 277712u;
  var_i1 = 3841660u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 3787152u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = w2c_ThePixelsAreAlive_f1058(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48953(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606319u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3787152u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3841660u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606319u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 277712u;
  var_i1 = 3841660u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 3787152u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = w2c_ThePixelsAreAlive_f1058(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f48954(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p0 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 252u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 248u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f48955(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p0 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p0 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 252u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 248u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f48956(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p3 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p2;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 46u);
  var_p3 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f1042(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = var_p3;
    var_i1 = 255u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = 6915u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      goto var_B1;
    }
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
    goto var_B1;
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_B1:;
  var_i0 = var_p0;
  var_i1 = 6916u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  goto var_Bfunc;
  var_B0:;
  var_i0 = w2c_ThePixelsAreAlive_f1056(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f48957(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606320u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3798264u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606320u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3798264u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l1 = var_i0;
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605490u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605490u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605445u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605445u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l1;
  if (var_i0) {
    var_i0 = 3797976u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p0;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 0u;
    var_i2 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f32586(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B5;}
  }
  var_i0 = 4606322u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3798264u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3833768u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606322u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3833768u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f38733(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l1 = var_i0;
  var_i0 = 3798264u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_l1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = 4605484u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4605484u;
    var_i1 = 305609u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l1;
  var_i1 = 61u;
  var_i2 = var_p0;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B5:;
  var_i0 = 3798264u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f48958(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606322u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3798264u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3833768u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606322u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3833768u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f38733(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = 3798264u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = 4605484u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4605484u;
    var_i1 = 305609u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 61u;
  var_i2 = var_l1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3798264u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f48959(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4606321u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796720u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606321u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 4606324u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3798268u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3798264u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606324u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3798264u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3798268u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
  }
  var_i0 = 3796720u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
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
  var_i1 = var_l4;
  var_i2 = var_p0;
  var_i3 = 3u;
  var_i2 <<= (var_i3 & 31);
  var_i1 += var_i2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = 3u;
  var_i1 <<= (var_i2 & 31);
  var_i2 = var_l3;
  var_i1 += var_i2;
  var_i2 = 248u;
  var_i1 += var_i2;
  goto var_B3;
  var_B4:;
  var_i1 = var_p1;
  var_i2 = var_l2;
  var_i3 = 7u;
  var_i1 = w2c_ThePixelsAreAlive_f53915(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B3:;
  var_p0 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f48960(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606324u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3798268u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3798264u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606324u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3798264u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
  } else {
    var_i0 = 3798268u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f48961(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4606323u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796720u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606323u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
    var_i0 = 4606324u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3798268u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3798264u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4606324u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = 3798264u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3798268u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p1 = var_i0;
    }
    var_i0 = 0u;
    var_p0 = var_i0;
    var_i0 = 3796720u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l2 = var_i0;
    var_i0 = var_p1;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l3 = var_i1;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 182u);
    var_l5 = var_i1;
    var_i1 = !(var_i1);
    if (var_i1) {goto var_B5;}
    var_i1 = var_l3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 88u);
    var_l4 = var_i1;
    var_L6: 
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
        if (var_i1) {goto var_L6;}
        goto var_B5;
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
    goto var_B4;
    var_B5:;
    var_i1 = var_p1;
    var_i2 = var_l2;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f53915(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B4:;
    var_p0 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = var_p0;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48962(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 80u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606325u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3828144u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3790520u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3796180u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3796720u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3838856u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3802456u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3822620u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606325u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3802456u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i1 = var_p1;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_l8 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 3796180u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_l5 = var_i0;
  var_i0 = var_l4;
  var_i1 = var_l8;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l4;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l4;
  var_i1 = 48u;
  var_i0 += var_i1;
  var_i1 = var_l4;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f8714(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l7 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_p1 = var_i0;
    var_i0 = 3790520u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i0;
    var_i1 = var_p3;
    var_i2 = 3838856u;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f30746(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i1 = var_l5;
    var_i2 = 3828144u;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i0 = w2c_ThePixelsAreAlive_f42942(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4606324u;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 3798268u;
        w2c_ThePixelsAreAlive_f1036(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 3798264u;
        w2c_ThePixelsAreAlive_f1036(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 4606324u;
        var_i1 = 1u;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      }
      var_i0 = 3798264u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l6 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 3798268u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_l6 = var_i0;
      }
      var_i0 = var_l4;
      var_i1 = var_l7;
      var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
      var_i0 = var_l4;
      var_i1 = var_l7;
      var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_j1);
      var_i0 = 3796720u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p1 = var_i0;
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l9 = var_i0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 182u);
      var_l8 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B6;}
      var_i0 = var_l9;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
      var_l5 = var_i0;
      var_i0 = 0u;
      var_p3 = var_i0;
      var_L7: 
        var_i0 = var_p1;
        var_i1 = var_l5;
        var_i2 = var_p3;
        var_i3 = 3u;
        var_i2 <<= (var_i3 & 31);
        var_i1 += var_i2;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_i0 = var_i0 != var_i1;
        if (var_i0) {
          var_i0 = var_l8;
          var_i1 = var_p3;
          var_i2 = 1u;
          var_i1 += var_i2;
          var_p3 = var_i1;
          var_i0 = var_i0 != var_i1;
          if (var_i0) {goto var_L7;}
          goto var_B6;
        }
      var_i0 = var_l5;
      var_i1 = var_p3;
      var_i2 = 3u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = 3u;
      var_i0 <<= (var_i1 & 31);
      var_i1 = var_l9;
      var_i0 += var_i1;
      var_i1 = 232u;
      var_i0 += var_i1;
      goto var_B5;
      var_B6:;
      var_i0 = var_l6;
      var_i1 = var_p1;
      var_i2 = 5u;
      var_i0 = w2c_ThePixelsAreAlive_f53915(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B5:;
      var_p3 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_p1 = var_i0;
      var_i0 = var_p3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p3 = var_i0;
      var_i0 = var_l4;
      var_i1 = var_l4;
      var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 72u);
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
      var_i0 = var_l4;
      var_i1 = var_l4;
      var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 64u);
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
      var_i0 = var_l6;
      var_i1 = var_l4;
      var_i2 = 16u;
      var_i1 += var_i2;
      var_i2 = var_p1;
      var_i3 = var_p3;
      CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_p3 = var_i0;
    var_i0 = var_l4;
    var_i1 = var_l7;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l4;
    var_i1 = var_l7;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p3;
    var_i1 = var_l4;
    var_i2 = var_p3;
    var_i0 = w2c_ThePixelsAreAlive_f48963(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p2;
    var_i2 = 3822620u;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    w2c_ThePixelsAreAlive_f32150(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l4;
    var_i1 = 80u;
    var_i0 += var_i1;
    instance->w2c_g0 = var_i0;
    goto var_Bfunc;
  }
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i1 = 3846780u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 3864820u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f41902(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i1 = 3832376u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f48963(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  u64 var_l6 = 0, var_l7 = 0;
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
  var_i0 = 4606340u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3828456u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3790520u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3817236u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3802484u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3802488u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3838872u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3802472u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606340u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3802472u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p1 = var_i0;
  var_i0 = 3790520u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i1 = var_p2;
  var_i2 = 3838872u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f30746(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_l4;
  var_i2 = 3828456u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = w2c_ThePixelsAreAlive_f38104(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  if (var_i0) {goto var_B1;}
  var_i0 = 3802488u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = 4606345u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3802484u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606345u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_i0 = var_p1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3802484u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i0 = 4606343u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3822616u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606343u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l4;
  var_i1 = 3822616u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f32149(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_l6 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l3;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l3;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l3;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p1;
  var_i1 = var_l3;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f31362(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3802484u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = 4606343u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3822616u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606343u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p2;
  var_i1 = 3822616u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f32149(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = 3817236u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p2 = var_i0;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p0 = var_i0;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_l5 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i0 = var_i0 < var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = var_p0;
    var_i2 = 1u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_l5;
    var_i1 = var_p0;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = var_p1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    goto var_B1;
  }
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_i2 = var_l4;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
  w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  var_i0 = var_p1;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p1 = var_i0;
  var_i0 = var_l3;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f48964(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606326u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3828144u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3790520u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3796720u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3838860u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3802460u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606326u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3802460u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i1 = var_p1;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_l5 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l6 = var_i0;
  var_i0 = var_l4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l4;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l6;
  var_i1 = var_l4;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i3 = var_p3;
  w2c_ThePixelsAreAlive_f48965(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p1 = var_i0;
  var_i0 = 3790520u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = var_p3;
  var_i2 = 3838860u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f30746(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = 3828144u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = w2c_ThePixelsAreAlive_f42942(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606324u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3798268u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3798264u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4606324u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p3;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p3 = var_i0;
    var_i0 = 3798264u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3798268u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l5 = var_i0;
    }
    var_i0 = var_l4;
    var_i1 = var_p3;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
    var_i0 = var_l4;
    var_i1 = var_p3;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
    var_i0 = 0u;
    var_p3 = var_i0;
    var_i0 = 3796720u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = var_l5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 182u);
    var_p2 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B5;}
    var_i0 = var_l6;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
    var_p0 = var_i0;
    var_L6: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i2 = var_p3;
      var_i3 = 3u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 = var_i0 != var_i1;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_p3;
        var_i2 = 1u;
        var_i1 += var_i2;
        var_p3 = var_i1;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L6;}
        goto var_B5;
      }
    var_i0 = var_p0;
    var_i1 = var_p3;
    var_i2 = 3u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 3u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = var_l6;
    var_i0 += var_i1;
    var_i1 = 240u;
    var_i0 += var_i1;
    goto var_B4;
    var_B5:;
    var_i0 = var_l5;
    var_i1 = var_p1;
    var_i2 = 6u;
    var_i0 = w2c_ThePixelsAreAlive_f53915(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B4:;
    var_p3 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_p1 = var_i0;
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p3 = var_i0;
    var_i0 = var_l4;
    var_i1 = var_l4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l4;
    var_i1 = var_l4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l5;
    var_i1 = var_l4;
    var_i2 = var_p1;
    var_i3 = var_p3;
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l4;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48965(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = 4606341u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3828456u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3790520u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3817240u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3838876u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3802476u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3822628u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606341u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3802476u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p1 = var_i0;
  var_i0 = 3790520u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i1 = var_p3;
  var_i2 = 3838876u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f30746(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_l4;
  var_i2 = 3828456u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = w2c_ThePixelsAreAlive_f38104(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p3;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 1u;
  var_i1 -= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_p2;
  var_i2 = 3822628u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f32151(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p3;
  var_i2 = 3817240u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = w2c_ThePixelsAreAlive_f41762(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48966(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i0 = 4606327u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3808696u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3808700u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3808704u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3813856u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3822604u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606327u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 3813856u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f5388(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i2 = 16u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_L9: 
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 1672u;
    var_i1 = var_l3;
    var_i2 = 16u;
    var_i1 += var_i2;
    var_i2 = 3808700u;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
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
    if (var_i0) {goto var_B7;}
    var_i0 = var_l4;
    if (var_i0) {
      var_i0 = var_p1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
      var_p2 = var_i0;
      var_i0 = var_p1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
      var_l4 = var_i0;
      var_i0 = var_p1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l5 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l5;
      var_i1 = var_l4;
      var_i2 = var_l3;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 28u);
      var_i3 = var_p2;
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
      if (var_i0) {goto var_B8;}
      goto var_L9;
    }
  var_i0 = 3808696u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  goto var_B5;
  var_B8:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B6;
  var_B7:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B6:;
  var_p2 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 3271900u;
  var_i1 = w2c_env_llvm_eh_typeid_for(instance->w2c_env_instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B3;}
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
  var_i0 = var_l4;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = 3808696u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = var_p2;
  if (var_i0) {goto var_B2;}
  var_B5:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i2 = 3822604u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f32150(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B4:;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B3:;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 6917u;
  var_i1 = var_l3;
  var_i2 = 8u;
  var_i1 += var_i2;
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
  var_i0 = var_p2;
  w2c_ThePixelsAreAlive_f1025(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p2;
  w2c_env_0x5F_resumeException(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48967(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606328u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3822604u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606328u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_p1;
  var_i2 = 3822604u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f32150(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48968(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606329u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3822612u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606329u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i2 = 3822612u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f32151(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48969(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606330u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3822612u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606330u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_p1;
  var_i2 = 3822612u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f32151(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48970(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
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
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606331u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796180u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3796720u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606331u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3796180u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_p0 = var_i0;
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f8714(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606324u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3798268u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3798264u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4606324u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = 3798264u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3798268u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l4 = var_i0;
    }
    var_i0 = 0u;
    var_p0 = var_i0;
    var_i0 = 3796720u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i0 = var_p3;
    var_i1 = var_p1;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
    var_i0 = var_p3;
    var_i1 = var_p1;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
    var_i0 = var_l4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 182u);
    var_l7 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B5;}
    var_i0 = var_l6;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
    var_p1 = var_i0;
    var_L6: 
      var_i0 = var_l5;
      var_i1 = var_p1;
      var_i2 = var_p0;
      var_i3 = 3u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 = var_i0 != var_i1;
      if (var_i0) {
        var_i0 = var_l7;
        var_i1 = var_p0;
        var_i2 = 1u;
        var_i1 += var_i2;
        var_p0 = var_i1;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L6;}
        goto var_B5;
      }
    var_i0 = var_p1;
    var_i1 = var_p0;
    var_i2 = 3u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 3u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = var_l6;
    var_i0 += var_i1;
    var_i1 = 208u;
    var_i0 += var_i1;
    goto var_B4;
    var_B5:;
    var_i0 = var_l4;
    var_i1 = var_l5;
    var_i2 = 2u;
    var_i0 = w2c_ThePixelsAreAlive_f53915(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B4:;
    var_p0 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = var_p3;
    var_i1 = var_p3;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p3;
    var_i1 = var_p3;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l4;
    var_i1 = var_p3;
    var_i2 = var_p2;
    var_i3 = 0u;
    var_i4 = var_l5;
    var_i5 = var_p0;
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t7, var_i5, instance->w2c_0x5F_indirect_function_table.data[var_i5].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p3;
    var_i1 = 4294967232u;
    var_i0 -= var_i1;
    instance->w2c_g0 = var_i0;
    goto var_Bfunc;
  }
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3846780u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 3864820u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f41902(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3832380u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f48971(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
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
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606332u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796180u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3796720u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606332u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3796180u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_p0 = var_i0;
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f8714(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606324u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3798268u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3798264u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4606324u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = 3798264u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3798268u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l4 = var_i0;
    }
    var_i0 = 0u;
    var_p0 = var_i0;
    var_i0 = 3796720u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i0 = var_p3;
    var_i1 = var_p1;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
    var_i0 = var_p3;
    var_i1 = var_p1;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
    var_i0 = var_l4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 182u);
    var_l7 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B5;}
    var_i0 = var_l6;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
    var_p1 = var_i0;
    var_L6: 
      var_i0 = var_l5;
      var_i1 = var_p1;
      var_i2 = var_p0;
      var_i3 = 3u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 = var_i0 != var_i1;
      if (var_i0) {
        var_i0 = var_l7;
        var_i1 = var_p0;
        var_i2 = 1u;
        var_i1 += var_i2;
        var_p0 = var_i1;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L6;}
        goto var_B5;
      }
    var_i0 = var_p1;
    var_i1 = var_p0;
    var_i2 = 3u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 3u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = var_l6;
    var_i0 += var_i1;
    var_i1 = 216u;
    var_i0 += var_i1;
    goto var_B4;
    var_B5:;
    var_i0 = var_l4;
    var_i1 = var_l5;
    var_i2 = 3u;
    var_i0 = w2c_ThePixelsAreAlive_f53915(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B4:;
    var_p0 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = var_p3;
    var_i1 = var_p3;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p3;
    var_i1 = var_p3;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l4;
    var_i1 = var_p3;
    var_i2 = var_p2;
    var_i3 = 0u;
    var_i4 = var_l5;
    var_i5 = var_p0;
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i5, instance->w2c_0x5F_indirect_function_table.data[var_i5].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    var_i0 = var_p3;
    var_i1 = 4294967232u;
    var_i0 -= var_i1;
    instance->w2c_g0 = var_i0;
    var_i0 = var_p0;
    goto var_Bfunc;
  }
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3846780u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 3864820u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f41902(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3832384u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f48972(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0;
  u64 var_l12 = 0;
  f64 var_l13 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2;
  f64 var_d0, var_d1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606333u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3796720u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800204u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3838864u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3802464u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3792824u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606333u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = 3802464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3792824u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l7 = var_i0;
  var_i1 = var_l6;
  var_i2 = 3838864u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f32104(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 3795140u;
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
  var_j0 = w2c_ThePixelsAreAlive_f42546(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l12 = var_j0;
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_i2 = 24u;
  var_i1 += var_i2;
  var_i2 = var_l7;
  var_i3 = var_p2;
  w2c_ThePixelsAreAlive_f48962(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_d0 = (f64)(s32)(var_i0);
  var_l13 = var_d0;
  var_L2: 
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
    var_i0 = var_p3;
    var_i1 = 0u;
    var_j1 = w2c_ThePixelsAreAlive_f42546(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j2 = var_l12;
    var_i3 = 0u;
    var_j1 = w2c_ThePixelsAreAlive_f42563(instance, var_j1, var_j2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
    var_i0 = 3800204u;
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
    var_i1 = 40u;
    var_i0 += var_i1;
    var_i1 = 0u;
    var_d0 = w2c_ThePixelsAreAlive_f47018(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_d1 = var_l13;
    var_i0 = var_d0 < var_d1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B5;}
    var_i0 = var_l6;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B5;}
    var_i0 = 4606324u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3798268u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3798264u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4606324u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = 3798264u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3798268u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l4 = var_i0;
    }
    var_i0 = 3796720u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i0 = var_l4;
    var_i1 = var_l4;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l8 = var_i1;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 182u);
    var_l9 = var_i1;
    var_i1 = !(var_i1);
    if (var_i1) {goto var_B9;}
    var_i1 = var_l8;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 88u);
    var_l10 = var_i1;
    var_i1 = 0u;
    var_p2 = var_i1;
    var_L10: 
      var_i1 = var_l5;
      var_i2 = var_l10;
      var_i3 = var_p2;
      var_i4 = 3u;
      var_i3 <<= (var_i4 & 31);
      var_i2 += var_i3;
      var_l11 = var_i2;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i1 = var_i1 != var_i2;
      if (var_i1) {
        var_i1 = var_l9;
        var_i2 = var_p2;
        var_i3 = 1u;
        var_i2 += var_i3;
        var_p2 = var_i2;
        var_i1 = var_i1 != var_i2;
        if (var_i1) {goto var_L10;}
        goto var_B9;
      }
    var_i1 = var_l11;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = 3u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = var_l8;
    var_i1 += var_i2;
    var_i2 = 224u;
    var_i1 += var_i2;
    goto var_B8;
    var_B9:;
    var_i1 = var_l4;
    var_i2 = var_l5;
    var_i3 = 4u;
    var_i1 = w2c_ThePixelsAreAlive_f53915(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B8:;
    var_p2 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = var_p2;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_L2;
    var_B5:;
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_l7;
  var_i3 = var_p2;
  w2c_ThePixelsAreAlive_f48964(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p2 = var_i0;
  var_i0 = var_p3;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f48973(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4606334u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796720u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606334u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 4606324u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3798268u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3798264u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606324u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3798264u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3798268u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
  }
  var_i0 = 3796720u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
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
  var_i1 = var_l4;
  var_i2 = var_p0;
  var_i3 = 3u;
  var_i2 <<= (var_i3 & 31);
  var_i1 += var_i2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = 3u;
  var_i1 <<= (var_i2 & 31);
  var_i2 = var_l3;
  var_i1 += var_i2;
  var_i2 = 200u;
  var_i1 += var_i2;
  goto var_B3;
  var_B4:;
  var_i1 = var_p1;
  var_i2 = var_l2;
  var_i3 = 1u;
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
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48974(w2c_ThePixelsAreAlive* instance, u32 var_p0, u64 var_p1, u64 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j3;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606335u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3793108u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797452u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3832372u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606335u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_j0 = var_p1;
  var_i0 = !(var_j0);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_j0 = var_p1;
    var_j1 = 2147483648ull;
    var_i0 = var_j0 >= var_j1;
    if (var_i0) {goto var_B1;}
    var_i0 = 3793108u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_j1 = var_p1;
    var_i1 = (u32)(var_j1);
    var_l5 = var_i1;
    var_i0 = w2c_ThePixelsAreAlive_f987(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l6 = var_i0;
    var_i0 = 3797452u;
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
    var_i1 = var_l6;
    var_i2 = 0u;
    var_i3 = var_l5;
    var_i4 = 0u;
    w2c_ThePixelsAreAlive_f31004(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p4;
  var_i0 = w2c_ThePixelsAreAlive_f48957(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p0 = var_i0;
  var_i0 = var_p4;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f31346(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i2 = var_l6;
  var_j3 = var_p2;
  var_i3 = (u32)(var_j3);
  var_i4 = var_p4;
  w2c_ThePixelsAreAlive_f48975(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B1:;
  var_i0 = w2c_ThePixelsAreAlive_f53730(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 3832372u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48975(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  u64 var_l9 = 0;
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
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606339u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795168u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3828136u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3828652u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3790520u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3796476u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3790924u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3791020u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3796512u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797624u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3838868u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3802468u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3822624u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3851984u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606339u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3802468u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p4 = var_i0;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p1 = var_i0;
  var_i0 = 3790520u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = var_p4;
  var_i2 = 3838868u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f30746(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = 3828652u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = w2c_ThePixelsAreAlive_f38129(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  var_i1 = 3828136u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = w2c_ThePixelsAreAlive_f42940(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p4 = var_i0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l9 = var_j0;
    var_i0 = var_l5;
    var_i1 = var_p4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_l5;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_l5;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f31362(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i0;
    var_i0 = 3851984u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p4;
    var_i2 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46082(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i0;
    var_i0 = 3795168u;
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
    var_i1 = 0u;
    w2c_ThePixelsAreAlive_f39098(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B1;
  }
  var_i0 = 0u;
  var_p4 = var_i0;
  var_i0 = 3797624u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l8 = var_i0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l8;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3790924u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_l6;
  var_i2 = var_l6;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_p3 = var_i2;
  var_i2 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 182u);
  var_p2 = var_i2;
  var_i2 = !(var_i2);
  if (var_i2) {goto var_B5;}
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 88u);
  var_p0 = var_i2;
  var_L6: 
    var_i2 = var_p1;
    var_i3 = var_p0;
    var_i4 = var_p4;
    var_i5 = 3u;
    var_i4 <<= (var_i5 & 31);
    var_i3 += var_i4;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_i2 = var_i2 != var_i3;
    if (var_i2) {
      var_i2 = var_p2;
      var_i3 = var_p4;
      var_i4 = 1u;
      var_i3 += var_i4;
      var_p4 = var_i3;
      var_i2 = var_i2 != var_i3;
      if (var_i2) {goto var_L6;}
      goto var_B5;
    }
  var_i2 = var_p3;
  var_i3 = var_p0;
  var_i4 = var_p4;
  var_i5 = 3u;
  var_i4 <<= (var_i5 & 31);
  var_i3 += var_i4;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  var_i4 = 3u;
  var_i3 <<= (var_i4 & 31);
  var_i2 += var_i3;
  var_i3 = 192u;
  var_i2 += var_i3;
  goto var_B4;
  var_B5:;
  var_i2 = var_l6;
  var_i3 = var_p1;
  var_i4 = 0u;
  var_i2 = w2c_ThePixelsAreAlive_f53915(instance, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B4:;
  var_p4 = var_i2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_p4;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l5;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = var_l5;
  var_i2 = 12u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_L15: 
    var_i0 = 3796512u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 182u);
    var_p0 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B17;}
    var_i0 = var_l7;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
    var_p2 = var_i0;
    var_i0 = 0u;
    var_p4 = var_i0;
    var_L18: 
      var_i0 = var_p1;
      var_i1 = var_p2;
      var_i2 = var_p4;
      var_i3 = 3u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_l6 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 = var_i0 != var_i1;
      if (var_i0) {
        var_i0 = var_p0;
        var_i1 = var_p4;
        var_i2 = 1u;
        var_i1 += var_i2;
        var_p4 = var_i1;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L18;}
        goto var_B17;
      }
    var_i0 = var_l7;
    var_i1 = var_l6;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = 3u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = 192u;
    var_i0 += var_i1;
    var_p4 = var_i0;
    goto var_B16;
    var_B17:;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 244u;
    var_i1 = var_p3;
    var_i2 = var_p1;
    var_i3 = 0u;
    var_i0 = w2c_env_invoke_iiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i0;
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
    var_B16:;
    var_i0 = var_p4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_p1 = var_i0;
    var_i0 = var_p4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p4 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p4;
    var_i1 = var_p3;
    var_i2 = var_p1;
    var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p4 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p4;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B12;}
    var_i0 = var_p1;
    if (var_i0) {
      var_i0 = 3791020u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p1 = var_i0;
      var_i0 = var_l5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_p3 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 182u);
      var_p0 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B22;}
      var_i0 = var_l7;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
      var_p2 = var_i0;
      var_i0 = 0u;
      var_p4 = var_i0;
      var_L23: 
        var_i0 = var_p1;
        var_i1 = var_p2;
        var_i2 = var_p4;
        var_i3 = 3u;
        var_i2 <<= (var_i3 & 31);
        var_i1 += var_i2;
        var_l6 = var_i1;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_i0 = var_i0 != var_i1;
        if (var_i0) {
          var_i0 = var_p0;
          var_i1 = var_p4;
          var_i2 = 1u;
          var_i1 += var_i2;
          var_p4 = var_i1;
          var_i0 = var_i0 != var_i1;
          if (var_i0) {goto var_L23;}
          goto var_B22;
        }
      var_i0 = var_l7;
      var_i1 = var_l6;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_i2 = 3u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = 192u;
      var_i0 += var_i1;
      var_p4 = var_i0;
      goto var_B21;
      var_B22:;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 244u;
      var_i1 = var_p3;
      var_i2 = var_p1;
      var_i3 = 0u;
      var_i0 = w2c_env_invoke_iiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p4 = var_i0;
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
      var_B21:;
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_p1 = var_i0;
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p4 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p4;
      var_i1 = var_p3;
      var_i2 = var_p1;
      var_i0 = w2c_env_invoke_iii(instance->w2c_env_instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p1 = var_i0;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p4 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p4;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B14;}
      var_i0 = var_p1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p4 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 6907u;
      var_i1 = var_p4;
      var_i2 = var_l8;
      var_i3 = 3822624u;
      var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
      w2c_env_invoke_viii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4074548u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p4 = var_i0;
      var_i0 = 4074548u;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p4;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B13;}
      var_i0 = var_l5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_p3 = var_i0;
      goto var_L15;
    }
  var_i0 = 0u;
  var_l6 = var_i0;
  goto var_B10;
  var_B14:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B11;
  var_B13:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B11;
  var_B12:;
  var_i0 = 3271900u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B11:;
  var_p4 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 3271900u;
  var_i1 = w2c_env_llvm_eh_typeid_for(instance->w2c_env_instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = var_p4;
  var_i0 = w2c_env_0x5F_cxa_begin_catch(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = var_l6;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 58u;
  w2c_env_invoke_v(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p4;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B9;}
  var_B10:;
  var_i0 = var_l5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p3 = var_i0;
  if (var_i0) {
    var_i0 = 0u;
    var_p4 = var_i0;
    var_i0 = 3796476u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = var_p3;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l7 = var_i1;
    var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 182u);
    var_p2 = var_i1;
    var_i1 = !(var_i1);
    if (var_i1) {goto var_B27;}
    var_i1 = var_l7;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 88u);
    var_p0 = var_i1;
    var_L28: 
      var_i1 = var_p1;
      var_i2 = var_p0;
      var_i3 = var_p4;
      var_i4 = 3u;
      var_i3 <<= (var_i4 & 31);
      var_i2 += var_i3;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i1 = var_i1 != var_i2;
      if (var_i1) {
        var_i1 = var_p2;
        var_i2 = var_p4;
        var_i3 = 1u;
        var_i2 += var_i3;
        var_p4 = var_i2;
        var_i1 = var_i1 != var_i2;
        if (var_i1) {goto var_L28;}
        goto var_B27;
      }
    var_i1 = var_l7;
    var_i2 = var_p0;
    var_i3 = var_p4;
    var_i4 = 3u;
    var_i3 <<= (var_i4 & 31);
    var_i2 += var_i3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
    var_i3 = 3u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i2 = 192u;
    var_i1 += var_i2;
    goto var_B26;
    var_B27:;
    var_i1 = var_p3;
    var_i2 = var_p1;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f53915(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B26:;
    var_p4 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = var_p4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l6;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_l6;
  w2c_ThePixelsAreAlive_f1025(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B9:;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p4 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B8:;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 6918u;
  var_i1 = var_l5;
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
  if (var_i0) {
    var_i0 = var_p4;
    w2c_env_0x5F_resumeException(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = 0u;
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_3(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f596(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48976(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606336u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3813836u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3822608u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606336u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l2;
  var_i0 = w2c_ThePixelsAreAlive_f48957(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i0 = 3813836u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l2 = var_i0;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p1 = var_i0;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_l4 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i0 = var_i0 < var_i1;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = var_p1;
    var_i2 = 1u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_l4;
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    goto var_B1;
  }
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i2 = var_l3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
  w2c_ThePixelsAreAlive_f5373(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  var_i0 = var_l2;
  var_i0 = w2c_ThePixelsAreAlive_f48957(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p0;
  var_i2 = 3822608u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f32161(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48977(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606337u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3813868u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3822608u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606337u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f48957(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_p0;
  var_i2 = 3813868u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = w2c_ThePixelsAreAlive_f20012(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f48957(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_p0;
  var_i2 = 3822608u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  w2c_ThePixelsAreAlive_f32161(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48978(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606338u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3813824u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3791492u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3798272u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606338u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3798272u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = var_p0;
  w2c_ThePixelsAreAlive_f48979(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3791492u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3813824u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f4513(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = 4605396u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605396u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605400u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4605400u;
    var_i1 = 296730u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48979(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606342u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3802480u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3817232u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3792080u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606342u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3792080u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3817232u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f4513(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3802480u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = 4606344u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3822600u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606344u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 3822600u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f32149(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3802480u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = 4606344u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3822600u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606344u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 3822600u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f32149(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f48980(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l4 = 0;
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p1 = var_i0;
  var_i0 = var_p2;
  var_i1 = 56u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p2;
  var_i1 = 48u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f31346(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l3 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  var_l3 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p2;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f8714(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p2;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f48981(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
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
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p1 = var_i0;
  var_i0 = var_p2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f31346(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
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


void w2c_ThePixelsAreAlive_f48982(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606345u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3802484u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606345u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3802484u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = 4606343u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3822616u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606343u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 3822616u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f32149(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48983(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f31362(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48984(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606343u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3822616u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606343u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3822616u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f32149(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48985(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606344u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3822600u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606344u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3822600u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f32149(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f48986(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4606346u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795428u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606346u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = 3795428u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
  var_l4 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l5 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 184u);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
  var_i1 = var_l4;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 4u;
  var_i0 -= var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l3;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    var_i0 = !(var_i0);
    goto var_Bfunc;
  }
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_p0 = var_i2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 196u);
  var_i3 = var_p0;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 192u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f48987(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f47581(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = var_p1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p0 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 212u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 208u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f48988(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606348u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606348u;
    var_i1 = 386058u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48989(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606348u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606348u;
    var_i1 = 386058u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f48990(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606352u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606352u;
    var_i1 = 386301u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f48991(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606352u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606352u;
    var_i1 = 386301u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f48992(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606356u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606356u;
    var_i1 = 385945u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f48993(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606356u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606356u;
    var_i1 = 385945u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f48994(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606360u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606360u;
    var_i1 = 385827u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f48995(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606360u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606360u;
    var_i1 = 385827u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f48996(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606364u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606364u;
    var_i1 = 386180u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f48997(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606364u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606364u;
    var_i1 = 386180u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f48998(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606368u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606368u;
    var_i1 = 349370u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f48999(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606368u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606368u;
    var_i1 = 349370u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f49000(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606372u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606372u;
    var_i1 = 361827u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49001(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606372u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606372u;
    var_i1 = 361827u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f49002(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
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
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 4606376u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606376u;
    var_i1 = 385618u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i2 = var_p3;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = var_l4;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 4606368u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606368u;
    var_i1 = 349370u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_i2 = var_l4;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49003(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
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
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 4606376u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606376u;
    var_i1 = 385618u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = var_l4;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49004(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606376u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606376u;
    var_i1 = 385618u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f49005(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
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
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606380u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794464u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797056u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797608u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793468u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3843564u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606380u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3793468u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 7u;
  var_i0 = w2c_ThePixelsAreAlive_f987(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  var_i0 = 3797608u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i2 = 44u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B7;}
  }
  var_i0 = var_l2;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = 3797056u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i2 = 40u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B6;}
  }
  var_i0 = var_l2;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
  var_i0 = 3797056u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i2 = 36u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B5;}
  }
  var_i0 = var_l2;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = 3797056u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B4;}
  }
  var_i0 = var_l2;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 44u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = 3797056u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i2 = 28u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
  }
  var_i0 = var_l2;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = 3797056u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i2 = 24u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B2;}
  }
  var_i0 = var_l2;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 3794464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
  }
  var_i0 = var_l2;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = 3843564u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l2;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46252(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i0 = var_p1;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  goto var_Bfunc;
  var_B7:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B6:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B4:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B3:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B2:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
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


u32 w2c_ThePixelsAreAlive_f49006(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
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
  var_i0 = w2c_ThePixelsAreAlive_f49005(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49007(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606381u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797056u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793468u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800816u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3800808u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3843552u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606381u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3793468u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 4u;
  var_i0 = w2c_ThePixelsAreAlive_f987(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3800808u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l2;
  var_i2 = 12u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B4;}
  }
  var_i0 = var_p1;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3800816u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l2;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
  }
  var_i0 = var_p1;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = 3797056u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l2;
  var_i2 = 4u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B2;}
  }
  var_i0 = var_p1;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 3797056u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
  }
  var_i0 = var_p1;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = 3843552u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46252(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  goto var_Bfunc;
  var_B4:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B3:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B2:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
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


u32 w2c_ThePixelsAreAlive_f49008(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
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
  var_i0 = w2c_ThePixelsAreAlive_f49007(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49009(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_p0;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = 23u;
  var_i3 *= var_i4;
  var_i2 += var_i3;
  var_i3 = 23u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 23u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_i1 = 4757297u;
  var_i0 += var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49010(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 12u);
  var_i3 = var_p0;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i4 = 23u;
  var_i3 *= var_i4;
  var_i2 += var_i3;
  var_i3 = 23u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 23u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_i1 = 4757297u;
  var_i0 += var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49011(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4606382u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3800812u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606382u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3800812u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i0 = var_i0 == var_i1;
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49012(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4606382u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3800812u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606382u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3800812u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i0 = var_i0 == var_i1;
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f49013(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p0;
  var_j1 = 4294967295ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_j1);
  var_i0 = var_p0;
  var_j1 = 4294967295ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49014(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p0;
  var_j1 = 4294967295ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_j1);
  var_i0 = var_p0;
  var_j1 = 4294967295ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49015(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p0;
  var_i1 = 4294967292u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f39450(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p0;
  var_j1 = 18446744069414584320ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49016(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p0;
  var_i1 = 4294967292u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f39450(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_p0;
  var_j1 = 18446744069414584320ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49017(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p0;
  var_j1 = 18446744069414584320ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = 4294967292u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49018(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_p0;
  var_j1 = 18446744069414584320ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = 4294967292u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49019(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p0;
  var_i1 = var_p4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = 4294967292u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49020(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p0;
  var_i1 = var_p4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = 4294967292u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49021(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49022(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u64 var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0, var_j1;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_j0;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l7 = var_j0;
  var_i0 = var_p0;
  var_i1 = var_p4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p0;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49023(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = 4606383u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3798796u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606383u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605490u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605490u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4605445u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605445u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = 3797976u;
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
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f32586(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = 3798796u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
  var_l4 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p2 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 184u);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {goto var_B7;}
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
  var_i1 = var_l4;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 4u;
  var_i0 -= var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l3;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B7;}
  var_i0 = 4294967294u;
  var_p2 = var_i0;
  goto var_B5;
  var_B7:;
  var_i0 = 4294967295u;
  var_p2 = var_i0;
  var_B5:;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 4294967295u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605444u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605444u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605445u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605445u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B12;}
  var_i0 = 3797976u;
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
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f32586(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B12;}
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f48520(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_B12:;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p0;
  var_j1 = 18446744069414584320ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49024(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  w2c_ThePixelsAreAlive_f49023(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49025(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p0;
  var_j1 = 18446744073709551613ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49026(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u64 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0, var_j1, var_j2;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_j0;
  var_i0 = var_p0;
  var_i1 = var_p4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p0;
  var_j1 = var_l6;
  i64_store32_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_j1 = 18446744073709551613ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_j1 = var_l6;
  var_j2 = 32ull;
  var_j1 >>= (var_j2 & 63);
  i64_store32_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49027(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f39450(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p0;
  var_j1 = 18446744069414584320ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = 4294967292u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49028(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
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
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_i2 = var_p2;
  w2c_ThePixelsAreAlive_f49023(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l5;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f49029(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606384u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794500u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3795056u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797056u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797068u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3793468u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3856100u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606384u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3793468u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 7u;
  var_i0 = w2c_ThePixelsAreAlive_f987(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_l3;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = 3794500u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l3;
  var_i2 = 28u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B7;}
  }
  var_i0 = var_p1;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = 3797056u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l3;
  var_i2 = 24u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B6;}
  }
  var_i0 = var_p1;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = 3797056u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l3;
  var_i2 = 20u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B5;}
  }
  var_i0 = var_p1;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = 3797068u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l3;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B4;}
  }
  var_i0 = var_p1;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3797056u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l3;
  var_i2 = 12u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
  }
  var_i0 = var_p1;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 3795056u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B2;}
  }
  var_i0 = var_p1;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = 3797056u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l3;
  var_i2 = 4u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    var_i0 = w2c_ThePixelsAreAlive_f1047(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
  }
  var_i0 = var_p1;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = 3856100u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f1123(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_l3;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  goto var_Bfunc;
  var_B7:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B6:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B4:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B3:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B2:;
  var_i0 = w2c_ThePixelsAreAlive_f1057(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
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


u32 w2c_ThePixelsAreAlive_f49030(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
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
  var_i0 = w2c_ThePixelsAreAlive_f49029(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49031(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p0;
  var_i2 = 4u;
  var_i1 += var_i2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = 23u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 23u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49032(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p0;
  var_i2 = 12u;
  var_i1 += var_i2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p0;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = 23u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 23u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49033(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  var_i0 = var_i0 == var_i1;
  var_p2 = var_i0;
  var_B0:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49034(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l3 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l4 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l5 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_i1 = var_l4;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_i1 = var_l3;
  var_i0 = var_i0 == var_i1;
  var_p2 = var_i0;
  var_B0:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49035(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4606385u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3798792u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606385u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3798792u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l3 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l4 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l5 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = var_l4;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = var_l3;
  var_i0 = var_i0 == var_i1;
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49036(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4606385u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3798792u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606385u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3798792u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l3 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l4 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l5 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_i1 = var_l4;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_i1 = var_l3;
  var_i0 = var_i0 == var_i1;
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49037(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l3 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l4 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l5 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_l4;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = var_l3;
  var_i0 = var_i0 == var_i1;
  var_p2 = var_i0;
  var_B0:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49038(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 1u;
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l3 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l4 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l5 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_l4;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = var_l5;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = var_l3;
  var_i0 = var_i0 != var_i1;
  var_p2 = var_i0;
  var_B0:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49039(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 2u;
  var_i1 = 1u;
  var_i2 = var_p0;
  var_i0 = var_i2 ? var_i0 : var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f49040(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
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
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = 4605704u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l2 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4605704u;
      var_i1 = 380562u;
      var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l2 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = 4294967295u;
    var_i1 = var_l2;
    var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*), w2c_ThePixelsAreAlive_t17, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = !(var_i1);
    if (var_i1) {goto var_B0;}
    var_i0 = 3797944u;
    var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    var_i1 = 3855212u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = 0u;
    w2c_ThePixelsAreAlive_f46667(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i1 = 3829724u;
    var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = 4606388u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606388u;
    var_i1 = 310616u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f49041(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606388u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606388u;
    var_i1 = 310616u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f49042(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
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
  w2c_ThePixelsAreAlive_f49040(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f49043(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 0u;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 0u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = var_p1;
  } else {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l2 = var_i0;
    var_i0 = 4606388u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4606388u;
      var_i1 = 310616u;
      var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p0 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p1;
    var_i1 = var_p0;
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_l2;
    var_i0 = var_i0 == var_i1;
  }
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49044(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 0u;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 0u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = var_p1;
  } else {
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_l2 = var_i0;
    var_i0 = 4606388u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4606388u;
      var_i1 = 310616u;
      var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p0 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p1;
    var_i1 = var_p0;
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_l2;
    var_i0 = var_i0 == var_i1;
  }
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f49045(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  if (var_i0) {
    var_i0 = 4605704u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4605704u;
      var_i1 = 380562u;
      var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p1 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p1;
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*), w2c_ThePixelsAreAlive_t17, var_i0, instance->w2c_0x5F_indirect_function_table.data[var_i0].module_instance);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B0;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 4294967295u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B0;}
  }
  var_i0 = 3797136u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3855672u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46584(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3829728u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B0:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49046(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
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
  w2c_ThePixelsAreAlive_f49045(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f49047(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606392u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606392u;
    var_i1 = 366497u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*), w2c_ThePixelsAreAlive_t17, var_i0, instance->w2c_0x5F_indirect_function_table.data[var_i0].module_instance);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f49048(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606396u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606396u;
    var_i1 = 320506u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49049(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606400u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606400u;
    var_i1 = 322156u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49050(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606404u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606404u;
    var_i1 = 350744u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49051(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606408u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606408u;
    var_i1 = 321707u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f49052(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606412u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606412u;
    var_i1 = 334352u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49053(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606416u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606416u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3796140u;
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
  var_i0 = w2c_ThePixelsAreAlive_f39335(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i0 = 4606412u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606412u;
    var_i1 = 334352u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i2 = var_p1;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49054(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606420u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606420u;
    var_i1 = 378562u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*), w2c_ThePixelsAreAlive_t17, var_i0, instance->w2c_0x5F_indirect_function_table.data[var_i0].module_instance);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49055(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4606424u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3798760u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606424u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 4606420u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606420u;
    var_i1 = 378562u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*), w2c_ThePixelsAreAlive_t17, var_i0, instance->w2c_0x5F_indirect_function_table.data[var_i0].module_instance);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = 3798760u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
  var_l3 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l4 = var_i1;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 184u);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = var_l4;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 100u);
  var_i3 = var_l3;
  var_i4 = 2u;
  var_i3 <<= (var_i4 & 31);
  var_i2 += var_i3;
  var_i3 = 4u;
  var_i2 -= var_i3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_l2;
  var_i2 = var_i2 == var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l1 = var_i0;
  var_B2:;
  var_i0 = var_l1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f49056(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606428u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606428u;
    var_i1 = 298660u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49057(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606432u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606432u;
    var_i1 = 329953u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f49058(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606436u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606436u;
    var_i1 = 329869u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49059(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606440u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3798064u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606440u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3798064u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_p0;
  } else {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3798064u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f49060(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606441u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3798064u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606441u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3798064u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4606440u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3798064u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606440u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 3798064u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p1 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 116u);
  if (var_i1) {
    var_i1 = var_p1;
  } else {
    var_i1 = var_p1;
    w2c_ThePixelsAreAlive_f53675(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = 3798064u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  }
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 92u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49061(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606442u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3798064u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606442u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3798064u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49062(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606444u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606444u;
    var_i1 = 341539u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f49063(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606448u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606448u;
    var_i1 = 371894u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*), w2c_ThePixelsAreAlive_t17, var_i0, instance->w2c_0x5F_indirect_function_table.data[var_i0].module_instance);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49064(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606452u;
    var_i1 = 305459u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f49065(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606456u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606456u;
    var_i1 = 305335u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49066(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606460u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606460u;
    var_i1 = 371944u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49067(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4606632u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606632u;
    var_i1 = 405527u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t5, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49068(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4606464u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606464u;
    var_i1 = 347568u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t5, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49069(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7;
  var_i0 = 4606468u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p7 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606468u;
    var_i1 = 296245u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = var_p6;
  var_i7 = var_p7;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t14, var_i7, instance->w2c_0x5F_indirect_function_table.data[var_i7].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49070(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = 4606472u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p6 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606472u;
    var_i1 = 356635u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p6 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = var_p6;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49071(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = 4606476u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p6 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606476u;
    var_i1 = 358794u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p6 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = var_p6;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49072(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606480u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606480u;
    var_i1 = 330093u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49073(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606484u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606484u;
    var_i1 = 372406u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49074(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7;
  var_i0 = 4606636u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p7 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606636u;
    var_i1 = 324371u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = var_p6;
  var_i7 = var_p7;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t14, var_i7, instance->w2c_0x5F_indirect_function_table.data[var_i7].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49075(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4606488u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606488u;
    var_i1 = 357152u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p5 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t7, var_i5, instance->w2c_0x5F_indirect_function_table.data[var_i5].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49076(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606640u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606640u;
    var_i1 = 385415u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49077(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7, 
    u32 var_p8) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8;
  var_i0 = 4606644u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p8 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606644u;
    var_i1 = 324158u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p8 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = var_p6;
  var_i7 = var_p7;
  var_i8 = var_p8;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t20, var_i8, instance->w2c_0x5F_indirect_function_table.data[var_i8].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49078(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7, 
    u32 var_p8) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8;
  var_i0 = 4606492u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p8 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606492u;
    var_i1 = 323958u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p8 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = var_p6;
  var_i7 = var_p7;
  var_i8 = var_p8;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t20, var_i8, instance->w2c_0x5F_indirect_function_table.data[var_i8].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49079(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606648u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606648u;
    var_i1 = 386579u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49080(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606496u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606496u;
    var_i1 = 393828u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49081(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4606500u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606500u;
    var_i1 = 317958u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t5, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49082(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606504u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606504u;
    var_i1 = 369825u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49083(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606652u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606652u;
    var_i1 = 388471u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49084(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606508u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606508u;
    var_i1 = 369408u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49085(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7, 
    u32 var_p8, u32 var_p9) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8, var_i9;
  var_i0 = 4606656u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p9 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606656u;
    var_i1 = 359288u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p9 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = var_p6;
  var_i7 = var_p7;
  var_i8 = var_p8;
  var_i9 = var_p9;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t22, var_i9, instance->w2c_0x5F_indirect_function_table.data[var_i9].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, var_i8);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49086(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7, 
    u32 var_p8, u32 var_p9) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8, var_i9;
  var_i0 = 4606660u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p9 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606660u;
    var_i1 = 359516u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p9 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = var_p6;
  var_i7 = var_p7;
  var_i8 = var_p8;
  var_i9 = var_p9;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t22, var_i9, instance->w2c_0x5F_indirect_function_table.data[var_i9].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, var_i8);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49087(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4606664u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606664u;
    var_i1 = 340950u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t5, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49088(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 4606664u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606664u;
    var_i1 = 340950u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p4;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = var_p3;
  var_i4 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t5, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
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


void w2c_ThePixelsAreAlive_f49089(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606512u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606512u;
    var_i1 = 365325u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49090(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, f32 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i4, var_i5;
  f32 var_f3;
  var_i0 = 4606668u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606668u;
    var_i1 = 350335u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p5 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_f3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, f32, u32), w2c_ThePixelsAreAlive_t31, var_i5, instance->w2c_0x5F_indirect_function_table.data[var_i5].module_instance, var_i0, var_i1, var_i2, var_f3, var_i4);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49091(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  f32 var_f3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i3 = var_l5;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 4606668u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606668u;
    var_i1 = 350335u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 6u;
  var_i2 = 0u;
  var_i3 = var_p1;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i2 = var_p2;
  var_i1 |= var_i2;
  var_i2 = var_p4;
  var_f3 = 1.0f;
  var_i4 = 0u;
  var_i5 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, f32, u32), w2c_ThePixelsAreAlive_t31, var_i5, instance->w2c_0x5F_indirect_function_table.data[var_i5].module_instance, var_i0, var_i1, var_i2, var_f3, var_i4);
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


u32 w2c_ThePixelsAreAlive_f49092(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f49093(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, f32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i3;
  f32 var_f2;
  var_i0 = 4606516u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606516u;
    var_i1 = 338436u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_f2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, f32), w2c_ThePixelsAreAlive_t32, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_f2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49094(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606520u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606520u;
    var_i1 = 359834u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49095(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606524u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606524u;
    var_i1 = 359973u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49096(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606672u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606672u;
    var_i1 = 405656u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49097(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606676u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606676u;
    var_i1 = 391970u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49098(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606680u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606680u;
    var_i1 = 403330u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49099(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606528u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606528u;
    var_i1 = 330619u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49100(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606532u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606532u;
    var_i1 = 330546u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49101(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4606684u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606684u;
    var_i1 = 320368u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t5, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49102(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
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
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 4606684u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606684u;
    var_i1 = 320368u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p4;
  var_i3 = var_p3;
  var_i4 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t5, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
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


void w2c_ThePixelsAreAlive_f49103(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606688u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606688u;
    var_i1 = 403834u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49104(w2c_ThePixelsAreAlive* instance, u32 var_p0, f32 var_p1, f32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i3;
  f32 var_f1, var_f2;
  var_i0 = 4606536u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606536u;
    var_i1 = 337502u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_f1 = var_p1;
  var_f2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, f32, f32), w2c_ThePixelsAreAlive_t111, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_f1, var_f2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49105(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606540u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606540u;
    var_i1 = 304140u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49106(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606548u;
    var_i1 = 346347u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49107(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606552u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606552u;
    var_i1 = 347694u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49108(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606556u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606556u;
    var_i1 = 347379u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49109(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606560u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606560u;
    var_i1 = 347475u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49110(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606564u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606564u;
    var_i1 = 354059u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49111(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606568u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606568u;
    var_i1 = 333085u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49112(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4606572u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606572u;
    var_i1 = 296472u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t5, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49113(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606576u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606576u;
    var_i1 = 313681u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49114(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606580u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606580u;
    var_i1 = 330420u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49115(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606584u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606584u;
    var_i1 = 330484u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49116(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606588u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606588u;
    var_i1 = 313150u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49117(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606592u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606592u;
    var_i1 = 313250u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49118(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4606596u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606596u;
    var_i1 = 358052u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p5 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t7, var_i5, instance->w2c_0x5F_indirect_function_table.data[var_i5].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49119(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = 4606600u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606600u;
    var_i1 = 357908u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p5 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t7, var_i5, instance->w2c_0x5F_indirect_function_table.data[var_i5].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49120(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606604u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606604u;
    var_i1 = 350670u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49121(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606608u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606608u;
    var_i1 = 341887u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49122(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606612u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606612u;
    var_i1 = 322288u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49123(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606616u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606616u;
    var_i1 = 311671u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49124(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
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
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i3 = var_l3;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 4606692u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606692u;
    var_i1 = 315975u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = 0u;
  var_i3 = 0u;
  var_i4 = 0u;
  var_i5 = 0u;
  var_i6 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49125(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = 4606692u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p6 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606692u;
    var_i1 = 315975u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p6 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = var_p6;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49126(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0;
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
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i3 = var_l5;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
    var_i0 = var_p4;
    var_i1 = var_p1;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = var_p4;
    var_i1 = var_p1;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p4;
    var_i1 = var_p1;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 4606692u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4606692u;
      var_i1 = 315975u;
      var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p1 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p0;
    var_i1 = var_p4;
    var_i2 = var_p2;
    var_i3 = var_p3;
    var_i4 = var_p2;
    var_i5 = var_p3;
    var_i6 = var_p1;
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p4;
    var_i1 = 32u;
    var_i0 += var_i1;
    instance->w2c_g0 = var_i0;
    goto var_Bfunc;
  }
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p4 = var_i0;
  var_i1 = 3853292u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 3825492u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49127(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6) {
  u32 var_l7 = 0;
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
  var_p6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i3 = var_l7;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p4;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p6;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p6;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p6;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p6;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 4606692u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606692u;
    var_i1 = 315975u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p6;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p6;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B1:;
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p6 = var_i0;
  var_i1 = 3853292u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p6;
  var_i1 = 3825504u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49128(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  u64 var_l5 = 0, var_l6 = 0;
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
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i3 = var_l4;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p1;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_j0;
    var_i0 = var_p1;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l6 = var_j0;
    var_i0 = var_p3;
    var_j1 = 4294967295ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_j1);
    var_i0 = var_p3;
    var_i1 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p3;
    var_j1 = var_l6;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p3;
    var_j1 = var_l5;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 4606692u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4606692u;
      var_i1 = 315975u;
      var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p2 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p0;
    var_i1 = var_p3;
    var_i2 = 0u;
    var_i3 = 0u;
    var_i4 = 0u;
    var_i5 = 0u;
    var_i6 = var_p2;
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p3;
    var_i1 = 32u;
    var_i0 += var_i1;
    instance->w2c_g0 = var_i0;
    goto var_Bfunc;
  }
  var_i0 = var_p3;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 3797056u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p3;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i0 = 3850504u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p3;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46060(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_p3;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 3825488u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49129(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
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
  var_p5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l6 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i3 = var_l6;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 4294967294u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    if (var_i0) {goto var_B1;}
    var_i0 = var_p1;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_j0;
    var_i0 = var_p1;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l8 = var_j0;
    var_i0 = var_p5;
    var_i1 = var_p4;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
    var_i0 = var_p5;
    var_i1 = var_p3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
    var_i0 = var_p5;
    var_i1 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p5;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p5;
    var_j1 = var_l7;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 4606692u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p4 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4606692u;
      var_i1 = 315975u;
      var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p4 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p0;
    var_i1 = var_p5;
    var_i2 = 0u;
    var_i3 = 0u;
    var_i4 = 0u;
    var_i5 = 0u;
    var_i6 = var_p4;
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t12, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p5;
    var_i1 = 32u;
    var_i0 += var_i1;
    instance->w2c_g0 = var_i0;
    goto var_Bfunc;
  }
  var_i0 = var_p5;
  var_i1 = var_p4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 3797056u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p5;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p5 = var_i0;
  var_i0 = 3850492u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p5;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46060(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p5 = var_i0;
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p4 = var_i0;
  var_i1 = var_p5;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 3825496u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p5;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 3797056u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p5;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p5 = var_i0;
  var_i0 = 3850504u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p5;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46060(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p5 = var_i0;
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p4 = var_i0;
  var_i1 = var_p5;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 3825496u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49130(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6) {
  u32 var_l7 = 0;
  u64 var_l8 = 0, var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i3 = var_l7;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p5;
  var_i1 = 4294967294u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p3;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    if (var_i0) {goto var_B1;}
    var_i0 = var_p1;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_j0;
    var_i0 = var_p1;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l9 = var_j0;
    var_i0 = var_p6;
    var_i1 = var_p2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
    var_i0 = var_p6;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
    var_i0 = var_p6;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
    var_i0 = var_p6;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
    var_i0 = var_p6;
    var_i1 = var_p5;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
    var_i0 = var_p6;
    var_i1 = var_p4;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
    var_i0 = var_p6;
    var_i1 = var_p3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p6;
    var_j1 = var_l9;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p6;
    var_j1 = var_l8;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 4606696u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4606696u;
      var_i1 = 303576u;
      var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p2 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p0;
    var_i1 = var_p6;
    var_i2 = var_p6;
    var_i3 = 32u;
    var_i2 += var_i3;
    var_i3 = 0u;
    var_i4 = 0u;
    var_i5 = 0u;
    var_i6 = 0u;
    var_i7 = 0u;
    var_i8 = var_p2;
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t20, var_i8, instance->w2c_0x5F_indirect_function_table.data[var_i8].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p6;
    var_i1 = 4294967232u;
    var_i0 -= var_i1;
    instance->w2c_g0 = var_i0;
    goto var_Bfunc;
  }
  var_i0 = var_p6;
  var_i1 = var_p5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = 3797056u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p6;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p6 = var_i0;
  var_i0 = 3850492u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p6;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46060(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p6 = var_i0;
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_p6;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 3825508u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p6;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = 3797056u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p6;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p6 = var_i0;
  var_i0 = 3850504u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p6;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46060(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p6 = var_i0;
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_p6;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 3825508u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49131(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7, 
    u32 var_p8) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8;
  var_i0 = 4606696u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p8 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606696u;
    var_i1 = 303576u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p8 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = var_p6;
  var_i7 = var_p7;
  var_i8 = var_p8;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t20, var_i8, instance->w2c_0x5F_indirect_function_table.data[var_i8].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49132(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7) {
  u32 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l8 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i3 = var_l8;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p5;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p7;
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_p7;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p7;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p7;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p7;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p7;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p7;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p7;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 4606696u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606696u;
    var_i1 = 303576u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p7;
  var_i2 = var_p7;
  var_i3 = 32u;
  var_i2 += var_i3;
  var_i3 = var_p2;
  var_i4 = var_p3;
  var_i5 = var_p5;
  var_i6 = var_p6;
  var_i7 = 0u;
  var_i8 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t20, var_i8, instance->w2c_0x5F_indirect_function_table.data[var_i8].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p7;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B1:;
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p7 = var_i0;
  var_i1 = 3853292u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p7;
  var_i1 = 3825512u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49133(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6) {
  u32 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8, var_i9, var_i10;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_p6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i3 = var_l7;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l7 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = 4605672u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4605672u;
      var_i1 = 367553u;
      var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l7 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_l7;
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*), w2c_ThePixelsAreAlive_t17, var_i0, instance->w2c_0x5F_indirect_function_table.data[var_i0].module_instance);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
    var_l7 = var_i1;
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    if (var_i0) {goto var_B1;}
    var_i0 = var_p6;
    var_i1 = var_p2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
    var_i0 = var_p6;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
    var_i0 = var_p6;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
    var_i0 = var_p6;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
    var_i0 = 4606700u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4606700u;
      var_i1 = 354591u;
      var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p2 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i2 = var_p6;
    var_i3 = 16u;
    var_i2 += var_i3;
    var_i3 = 0u;
    var_i4 = 0u;
    var_i5 = 0u;
    var_i6 = 0u;
    var_i7 = var_p3;
    var_i8 = var_p4;
    var_i9 = var_p5;
    var_i10 = var_p2;
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t30, var_i10, instance->w2c_0x5F_indirect_function_table.data[var_i10].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, var_i8, var_i9);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p6;
    var_i1 = 48u;
    var_i0 += var_i1;
    instance->w2c_g0 = var_i0;
    goto var_Bfunc;
  }
  var_i0 = var_p6;
  var_i1 = var_l7;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = 3797056u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p6;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p6 = var_i0;
  var_i0 = 3861776u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p6;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46060(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p6 = var_i0;
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_p6;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 3825500u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p6;
  var_i1 = var_l7;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = 3797056u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p6;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = var_p6;
  var_i1 = var_p6;
  var_i1 = w2c_ThePixelsAreAlive_f48612(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3797056u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p6;
  var_i2 = 12u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p6 = var_i0;
  var_i0 = 3861772u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p2;
  var_i2 = var_p6;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46068(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p6 = var_i0;
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = var_p6;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 3825500u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49134(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7, 
    u32 var_p8, u32 var_p9, u32 var_p10) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8, var_i9, var_i10;
  var_i0 = 4606700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p10 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606700u;
    var_i1 = 354591u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p10 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = var_p6;
  var_i7 = var_p7;
  var_i8 = var_p8;
  var_i9 = var_p9;
  var_i10 = var_p10;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t30, var_i10, instance->w2c_0x5F_indirect_function_table.data[var_i10].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, var_i8, var_i9);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49135(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7;
  var_i0 = var_p2;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f38912(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B0;}
    var_i0 = var_p2;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f47068(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i0;
    var_i0 = var_p2;
    var_i0 = w2c_ThePixelsAreAlive_f1106(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i0;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p3 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 556u);
    var_i2 = var_p3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 552u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f38908(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i0;
    var_i0 = 4606620u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p3 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4606620u;
      var_i1 = 358187u;
      var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p3 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = 0u;
    var_i4 = 0u;
    var_i5 = var_l4;
    var_i6 = var_l5;
    var_i7 = var_p3;
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t14, var_i7, instance->w2c_0x5F_indirect_function_table.data[var_i7].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i1 = 3862340u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 3825484u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B0:;
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f38913(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = 3845624u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p2;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46060(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i1 = var_p2;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i1 = 3825484u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49136(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7;
  var_i0 = 4606620u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p7 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606620u;
    var_i1 = 358187u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = var_p6;
  var_i7 = var_p7;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t14, var_i7, instance->w2c_0x5F_indirect_function_table.data[var_i7].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49137(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p1;
  var_i2 = 12u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4606460u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 2025u;
    var_i1 = 371944u;
    var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l2 = var_i0;
    var_i0 = 4074548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B5;}
    var_i0 = 4606460u;
    var_i1 = var_l2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
  var_i1 = var_p0;
  w2c_env_invoke_vi(instance->w2c_env_instance, var_i0, var_i1);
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
  if (var_i0) {goto var_B5;}
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  goto var_B4;
  var_B5:;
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
  var_i0 = 6919u;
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


void w2c_ThePixelsAreAlive_f49138(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606460u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606460u;
    var_i1 = 371944u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49139(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606624u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796004u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606624u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 4606460u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606460u;
    var_i1 = 371944u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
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


void w2c_ThePixelsAreAlive_f49140(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606448u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606448u;
    var_i1 = 371894u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*), w2c_ThePixelsAreAlive_t17, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49141(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  u64 var_l4 = 0;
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
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_j1);
  var_i0 = 4606452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606452u;
    var_i1 = 305459u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i3 = 2u;
  var_i4 = var_l3;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  w2c_ThePixelsAreAlive_f49040(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  w2c_ThePixelsAreAlive_f49045(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  var_l3 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p2;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l4 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49142(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0;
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
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p4;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = 4606452u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606452u;
    var_i1 = 305459u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p4;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_l5;
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p4;
  var_i1 = var_p4;
  w2c_ThePixelsAreAlive_f49040(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  w2c_ThePixelsAreAlive_f49045(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49143(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = 1u;
  var_i3 = var_p2;
  w2c_ThePixelsAreAlive_f49144(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49144(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = var_p1;
    w2c_ThePixelsAreAlive_f49045(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p3 = var_i0;
    var_i1 = 0u;
    var_i2 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f23720(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B1;}
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l4 = var_i0;
    var_i0 = 4606388u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4606388u;
      var_i1 = 310616u;
      var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p1 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p3;
    var_i1 = var_p1;
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_l4;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B1;}
    var_i0 = 4606456u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4606456u;
      var_i1 = 305335u;
      var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p1 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p0;
    var_i1 = var_p3;
    var_i2 = var_p2;
    var_i3 = var_p1;
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B1:;
    goto var_Bfunc;
  }
  var_i0 = 3794084u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3845828u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f42026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3825516u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49145(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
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
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p3;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_i2 = 2u;
  var_i3 = 1u;
  var_i4 = var_p2;
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_i3 = var_p3;
  w2c_ThePixelsAreAlive_f49144(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49146(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7;
  var_i0 = var_p3;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f39450(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p5 = var_i0;
  var_i0 = 4606468u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606468u;
    var_i1 = 296245u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p5;
  var_i4 = var_p4;
  var_i5 = 0u;
  var_i6 = 3u;
  var_i7 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t14, var_i7, instance->w2c_0x5F_indirect_function_table.data[var_i7].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49147(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7;
  var_i0 = 4606468u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606468u;
    var_i1 = 296245u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p5 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = 0u;
  var_i6 = 3u;
  var_i7 = var_p5;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t14, var_i7, instance->w2c_0x5F_indirect_function_table.data[var_i7].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49148(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7) {
  u32 var_l8 = 0, var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l8 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606625u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795168u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797056u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3866448u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606625u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605490u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605490u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605445u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605445u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B6;}
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f32586(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B6;}
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p7 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i3 = var_p7;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f39360(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p4;
    var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
    if (var_i0) {goto var_B9;}
  }
  var_i0 = var_l8;
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = 0u;
  var_i2 = w2c_ThePixelsAreAlive_f39360(instance, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 1u;
  var_i2 -= var_i3;
  var_p7 = var_i2;
  var_i3 = var_p4;
  var_i4 = var_p4;
  var_i5 = var_p7;
  var_i4 = (u32)((s32)var_i4 > (s32)var_i5);
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_i3 = var_p4;
  var_i4 = 0u;
  var_i3 = (u32)((s32)var_i3 < (s32)var_i4);
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_p4 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 3797056u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l8;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p7 = var_i0;
  var_i0 = 3866448u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p7;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46060(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p7 = var_i0;
  var_i0 = 3795168u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l9;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p7;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f39103(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B9:;
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605490u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605490u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605445u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605445u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p3;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p7;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f32586(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l8;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 4606636u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606636u;
    var_i1 = 324371u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_l8;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = var_p6;
  var_i7 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t14, var_i7, instance->w2c_0x5F_indirect_function_table.data[var_i7].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l8;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B6:;
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l8 = var_i0;
  var_i1 = 3864812u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l8;
  var_i1 = 3825468u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l8 = var_i0;
  var_i1 = 3864656u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l8;
  var_i1 = 3825468u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49149(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p6;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p6;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p6;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p6;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p6;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p6;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p6;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p6;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p6;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = 0u;
  var_i7 = var_p6;
  w2c_ThePixelsAreAlive_f49148(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p6;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49150(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p5;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p5;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p5;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p5;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p5;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p5;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p5;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p5;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p5;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = 4294967295u;
  var_i6 = 0u;
  var_i7 = var_p5;
  w2c_ThePixelsAreAlive_f49148(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p5;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49151(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p4;
  var_i3 = var_p3;
  var_i4 = 0u;
  var_i5 = 4294967295u;
  var_i6 = 0u;
  var_i7 = var_p4;
  w2c_ThePixelsAreAlive_f49148(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49152(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606626u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3795168u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797056u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3866448u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606626u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605490u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605490u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605445u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605445u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B6;}
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f32586(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B6;}
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p5 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i3 = var_p5;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = 0u;
    var_p3 = var_i0;
    var_i0 = var_l6;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = 3797056u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l6;
    var_i2 = 12u;
    var_i1 += var_i2;
    var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p5 = var_i0;
    var_i0 = 3866448u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p5;
    var_i2 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f46060(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p5 = var_i0;
    var_i0 = 3795168u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l7;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p5;
    var_i1 = 0u;
    w2c_ThePixelsAreAlive_f39103(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605490u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605490u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605445u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605445u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p2;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p5;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f32586(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = 4606488u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606488u;
    var_i1 = 357152u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p5 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t7, var_i5, instance->w2c_0x5F_indirect_function_table.data[var_i5].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B6:;
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3865708u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3825480u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3864656u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3825480u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49153(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = 4294967295u;
  var_i5 = var_p0;
  w2c_ThePixelsAreAlive_f49152(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49154(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  var_i4 = 4294967295u;
  var_i5 = var_p0;
  w2c_ThePixelsAreAlive_f49152(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49155(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i0 = 4606640u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606640u;
    var_i1 = 385415u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49156(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7, 
    u32 var_p8) {
  u32 var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p8 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606627u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606627u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l9;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605490u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605490u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l9;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 4605445u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4605445u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p2;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = 3797976u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l9;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f32586(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l9 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i3 = var_l9;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p8;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p8;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p8;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p8;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p8;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p8;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p8;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p8;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 4606644u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606644u;
    var_i1 = 324158u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p8;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = var_p6;
  var_i7 = var_p7;
  var_i8 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t20, var_i8, instance->w2c_0x5F_indirect_function_table.data[var_i8].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p8;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B5:;
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p8 = var_i0;
  var_i1 = 3864656u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p8;
  var_i1 = 3825476u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49157(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p7;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p7;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p7;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p7;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p7;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p7;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p7;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p7;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = var_p7;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = var_p6;
  var_i7 = 0u;
  var_i8 = var_p7;
  w2c_ThePixelsAreAlive_f49156(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, var_i8);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p7;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49158(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7, 
    u32 var_p8) {
  u32 var_l9 = 0, var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l9 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606628u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3796140u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3797976u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606628u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 4605668u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p8 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4605668u;
    var_i1 = 376336u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p8 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p8;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*), w2c_ThePixelsAreAlive_t17, var_i0, instance->w2c_0x5F_indirect_function_table.data[var_i0].module_instance);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = 3797976u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p8 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p8;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 4605490u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3797976u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4605490u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = 3797976u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p8 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p8;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 4605445u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3797976u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4605445u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B6;}
    var_i0 = 3797976u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p8 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p8;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 0u;
    var_i2 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f32586(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B6;}
    var_i0 = var_p2;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    if (var_i0) {goto var_B5;}
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f39360(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p2;
    var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
    if (var_i0) {goto var_B5;}
    var_i0 = 3797976u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p8 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p8;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 4605490u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3797976u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4605490u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = 3797976u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p8 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p8;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 4605445u;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 3797976u;
      w2c_ThePixelsAreAlive_f1036(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 4605445u;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p3;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B4;}
    var_i0 = 3797976u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p8 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p8;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 0u;
    var_i2 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f32586(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B4;}
    var_i0 = var_p5;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
    var_i0 = var_p6;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    if (var_i0) {goto var_B2;}
    var_i0 = 3796140u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p8 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    if (var_i0) {
      var_i0 = var_p8;
    } else {
      var_i0 = var_p8;
      w2c_ThePixelsAreAlive_f53675(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 3796140u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    }
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p8 = var_i0;
    var_i1 = var_p5;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
    var_l10 = var_i1;
    var_i2 = var_p8;
    var_i3 = var_l10;
    var_i2 = (u32)((s32)var_i2 < (s32)var_i3);
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_i1 = var_p6;
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    if (var_i0) {goto var_B2;}
    var_i0 = 4606544u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p8 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4606544u;
      var_i1 = 303972u;
      var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p8 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p0;
    var_i1 = 0u;
    var_i2 = 2u;
    var_i3 = var_p8;
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p6;
    if (var_i0) {
      var_i0 = 4606492u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p8 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 4606492u;
        var_i1 = 323958u;
        var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_p8 = var_i1;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      }
      var_i0 = var_p0;
      var_i1 = var_p1;
      var_i2 = var_p2;
      var_i3 = var_p3;
      var_i4 = var_p4;
      var_i5 = var_p5;
      var_i6 = var_p6;
      var_i7 = var_p7;
      var_i8 = var_p8;
      CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t20, var_i8, instance->w2c_0x5F_indirect_function_table.data[var_i8].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l9;
    var_i1 = 16u;
    var_i0 += var_i1;
    instance->w2c_g0 = var_i0;
    goto var_Bfunc;
  }
  var_i0 = 3797136u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3848156u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46584(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3825472u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B6:;
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3864812u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3825472u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B5:;
  var_i0 = 3794092u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3866440u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 3866444u;
  var_i2 = w2c_ThePixelsAreAlive_f53787(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f41903(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3825472u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B4:;
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3864656u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3825472u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B3:;
  var_i0 = 3794088u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = 3864664u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f41901(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 3825472u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B2:;
  var_i0 = 3796140u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f48432(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l9;
  var_i1 = 3796140u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 92u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p1 = var_i1;
  var_i2 = var_p5;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 12u);
  var_p6 = var_i2;
  var_i3 = var_p1;
  var_i4 = var_p6;
  var_i3 = (u32)((s32)var_i3 < (s32)var_i4);
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3797056u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_l9;
  var_i2 = 12u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f1048(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = 3847340u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46060(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = 3794092u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p6 = var_i0;
  var_i1 = 3861888u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = var_p1;
  var_i3 = 0u;
  w2c_ThePixelsAreAlive_f41903(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p6;
  var_i1 = 3825472u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49159(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i0 = 4606648u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606648u;
    var_i1 = 386579u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49160(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i3 = var_p3;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4606496u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606496u;
    var_i1 = 393828u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49161(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i3 = var_p4;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4606500u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606500u;
    var_i1 = 317958u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t5, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49162(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i3 = var_p3;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4606500u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606500u;
    var_i1 = 317958u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  var_i4 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t5, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49163(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8, var_i9;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i3 = var_l4;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f39797(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_i0;
  var_i0 = var_p3;
  var_j1 = 4575657222473777152ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 4606656u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606656u;
    var_i1 = 359288u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 0u;
  var_i4 = 4294967295u;
  var_i5 = var_p3;
  var_i6 = var_p3;
  var_i7 = 8u;
  var_i6 += var_i7;
  var_i7 = var_l5;
  var_i8 = 0u;
  var_i9 = var_l4;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t22, var_i9, instance->w2c_0x5F_indirect_function_table.data[var_i9].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, var_i8);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49164(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8, var_i9;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606544u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606544u;
    var_i1 = 303972u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l6 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 2u;
  var_i3 = var_l6;
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f39797(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l7 = var_i0;
  var_i0 = var_p5;
  var_j1 = 4575657222473777152ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 4606660u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606660u;
    var_i1 = 359516u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l6 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  var_i6 = var_p5;
  var_i7 = 8u;
  var_i6 += var_i7;
  var_i7 = var_l7;
  var_i8 = 0u;
  var_i9 = var_l6;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t22, var_i9, instance->w2c_0x5F_indirect_function_table.data[var_i9].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, var_i8);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49165(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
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
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f39450(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 4606672u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606672u;
    var_i1 = 405656u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p3;
  var_i3 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49166(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f39450(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 4606680u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606680u;
    var_i1 = 403330u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p3;
  var_i3 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49167(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f39450(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i0 = 4606556u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606556u;
    var_i1 = 347379u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_i2 = var_p2;
  var_i3 = var_p1;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49168(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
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
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f39450(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 4606572u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606572u;
    var_i1 = 296472u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p3;
  var_i3 = 3u;
  var_i4 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t5, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49169(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4606572u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606572u;
    var_i1 = 296472u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 3u;
  var_i4 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t5, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49170(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = var_p2;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f39450(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p5 = var_i0;
  var_i0 = 4606600u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606600u;
    var_i1 = 357908u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p5;
  var_i3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p2;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t7, var_i5, instance->w2c_0x5F_indirect_function_table.data[var_i5].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49171(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, f32 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i4, var_i5;
  f32 var_f3;
  var_i0 = 4606704u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606704u;
    var_i1 = 319254u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p5 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_f3 = var_p3;
  var_i4 = var_p4;
  var_i5 = var_p5;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, f32, u32), w2c_ThePixelsAreAlive_t31, var_i5, instance->w2c_0x5F_indirect_function_table.data[var_i5].module_instance, var_i0, var_i1, var_i2, var_f3, var_i4);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49172(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4606708u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4606708u;
    var_i1 = 320051u;
    var_i1 = w2c_ThePixelsAreAlive_f1034(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


f32 w2c_ThePixelsAreAlive_f49173(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  f32 var_f0;
  var_i0 = var_p1;
  var_i1 = 9u;
  var_i0 *= var_i1;
  var_i1 = var_p2;
  var_i0 += var_i1;
  switch (var_i0) {
    case 0: goto var_B0;
    case 1: goto var_B1;
    case 2: goto var_B27;
    case 3: goto var_B26;
    case 4: goto var_B25;
    case 5: goto var_B24;
    case 6: goto var_B23;
    case 7: goto var_B22;
    case 8: goto var_B21;
    case 9: goto var_B20;
    case 10: goto var_B19;
    case 11: goto var_B18;
    case 12: goto var_B17;
    case 13: goto var_B16;
    case 14: goto var_B15;
    case 15: goto var_B14;
    case 16: goto var_B13;
    case 17: goto var_B12;
    case 18: goto var_B11;
    case 19: goto var_B10;
    case 20: goto var_B9;
    case 21: goto var_B8;
    case 22: goto var_B7;
    case 23: goto var_B6;
    case 24: goto var_B5;
    case 25: goto var_B4;
    case 26: goto var_B3;
    default: goto var_B2;
  }
  var_B27:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  goto var_Bfunc;
  var_B26:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  goto var_Bfunc;
  var_B25:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  goto var_Bfunc;
  var_B24:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  goto var_Bfunc;
  var_B23:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  goto var_Bfunc;
  var_B22:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  goto var_Bfunc;
  var_B21:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  goto var_Bfunc;
  var_B20:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  goto var_Bfunc;
  var_B19:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
  goto var_Bfunc;
  var_B18:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u);
  goto var_Bfunc;
  var_B17:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
  goto var_Bfunc;
  var_B16:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
  goto var_Bfunc;
  var_B15:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u);
  goto var_Bfunc;
  var_B14:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u);
  goto var_Bfunc;
  var_B13:;
  var_i0 = var_p0;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  goto var_Bfunc;
  var_B12:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u);
  goto var_Bfunc;
  var_B11:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u);
  goto var_Bfunc;
  var_B10:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u);
  goto var_Bfunc;
  var_B9:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u);
  goto var_Bfunc;
  var_B8:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u);
  goto var_Bfunc;
  var_B7:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
  goto var_Bfunc;
  var_B6:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  goto var_Bfunc;
  var_B5:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u);
  goto var_Bfunc;
  var_B4:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
  goto var_Bfunc;
  var_B3:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u);
  goto var_Bfunc;
  var_B2:;
  var_i0 = 3797000u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3850404u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46396(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3834580u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_p0 = var_i0;
  var_B0:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_f0;
}


f32 w2c_ThePixelsAreAlive_f49174(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  f32 var_f0;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p1;
  var_f0 = w2c_ThePixelsAreAlive_f49173(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_f0;
}


void w2c_ThePixelsAreAlive_f49175(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, f32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  f32 var_f1;
  var_i0 = var_p1;
  var_i1 = 9u;
  var_i0 *= var_i1;
  var_i1 = var_p2;
  var_i0 += var_i1;
  switch (var_i0) {
    case 0: goto var_B0;
    case 1: goto var_B1;
    case 2: goto var_B27;
    case 3: goto var_B26;
    case 4: goto var_B25;
    case 5: goto var_B24;
    case 6: goto var_B23;
    case 7: goto var_B22;
    case 8: goto var_B21;
    case 9: goto var_B20;
    case 10: goto var_B19;
    case 11: goto var_B18;
    case 12: goto var_B17;
    case 13: goto var_B16;
    case 14: goto var_B15;
    case 15: goto var_B14;
    case 16: goto var_B13;
    case 17: goto var_B12;
    case 18: goto var_B11;
    case 19: goto var_B10;
    case 20: goto var_B9;
    case 21: goto var_B8;
    case 22: goto var_B7;
    case 23: goto var_B6;
    case 24: goto var_B5;
    case 25: goto var_B4;
    case 26: goto var_B3;
    default: goto var_B2;
  }
  var_B27:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_f1);
  goto var_Bfunc;
  var_B26:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_f1);
  goto var_Bfunc;
  var_B25:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_f1);
  goto var_Bfunc;
  var_B24:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_f1);
  goto var_Bfunc;
  var_B23:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_f1);
  goto var_Bfunc;
  var_B22:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_f1);
  goto var_Bfunc;
  var_B21:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_f1);
  goto var_Bfunc;
  var_B20:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_f1);
  goto var_Bfunc;
  var_B19:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_f1);
  goto var_Bfunc;
  var_B18:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_f1);
  goto var_Bfunc;
  var_B17:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_f1);
  goto var_Bfunc;
  var_B16:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_f1);
  goto var_Bfunc;
  var_B15:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_f1);
  goto var_Bfunc;
  var_B14:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_f1);
  goto var_Bfunc;
  var_B13:;
  var_i0 = var_p0;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_f1);
  goto var_Bfunc;
  var_B12:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_f1);
  goto var_Bfunc;
  var_B11:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_f1);
  goto var_Bfunc;
  var_B10:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_f1);
  goto var_Bfunc;
  var_B9:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_f1);
  goto var_Bfunc;
  var_B8:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u, var_f1);
  goto var_Bfunc;
  var_B7:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_f1);
  goto var_Bfunc;
  var_B6:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_f1);
  goto var_Bfunc;
  var_B5:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_f1);
  goto var_Bfunc;
  var_B4:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u, var_f1);
  goto var_Bfunc;
  var_B3:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_f1);
  goto var_Bfunc;
  var_B2:;
  var_i0 = 3797000u;
  var_i0 = w2c_ThePixelsAreAlive_f53787(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f54206(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i1 = 3850404u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f46396(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3834584u;
  var_i1 = w2c_ThePixelsAreAlive_f53787(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B1:;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_p0 = var_i0;
  var_B0:;
  var_i0 = var_p0;
  var_f1 = var_p3;
  f32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_f1);
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49176(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, f32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i4;
  f32 var_f3;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_f3 = var_p3;
  var_i4 = var_p1;
  w2c_ThePixelsAreAlive_f49175(instance, var_i0, var_i1, var_i2, var_f3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f49177(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46912(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 4u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 12u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 20u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 24u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 28u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 36u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 40u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 44u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 48u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 52u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 56u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 60u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 4294967232u;
  var_i1 -= var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 68u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 72u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 76u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 80u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 84u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 88u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 92u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 96u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 100u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 23u;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i2 = 104u;
  var_i1 += var_i2;
  var_i2 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f46912(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 += var_i1;
  var_i1 = 196692169u;
  var_i0 -= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49178(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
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
  var_i0 = w2c_ThePixelsAreAlive_f49177(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49179(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = instance->w2c_g0;
  var_i1 = 112u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606712u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3799388u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606712u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3799388u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p2;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = w2c_ThePixelsAreAlive_f54209(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 108u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = 4u;
  var_i1 += var_i2;
  var_i2 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f49180(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  var_i1 = 112u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l3;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49180(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  f32 var_f0, var_f1;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 44u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 52u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 60u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 64u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 68u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 72u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 76u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 80u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 84u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 88u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 92u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 100u);
  var_i0 = var_f0 != var_f1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u);
  var_i1 = var_p1;
  var_f1 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 104u);
  var_i0 = var_f0 == var_f1;
  var_p2 = var_i0;
  var_B0:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49181(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = instance->w2c_g0;
  var_i1 = 112u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606712u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3799388u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606712u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3799388u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p2;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = w2c_ThePixelsAreAlive_f54209(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 108u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = 4u;
  var_i1 += var_i2;
  var_i2 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f49180(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  var_i1 = 112u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l3;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49182(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = instance->w2c_g0;
  var_i1 = 112u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = 108u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = 4u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f49180(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_p2;
  var_i1 = 112u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49183(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4606713u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794288u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606713u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = 3794288u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_l3;
  } else {
    var_i0 = var_l3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = 3794288u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 == var_i1;
  var_p2 = var_i0;
  var_B2:;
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


u32 w2c_ThePixelsAreAlive_f49184(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4606713u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794288u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606713u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = 3794288u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_l3;
  } else {
    var_i0 = var_l3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = 3794288u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 == var_i1;
  var_p2 = var_i0;
  var_B2:;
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


void w2c_ThePixelsAreAlive_f49185(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606714u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794288u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606714u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3794288u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f49186(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4606715u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794292u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606715u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = 3794292u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_l3;
  } else {
    var_i0 = var_l3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = 3794292u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 == var_i1;
  var_p2 = var_i0;
  var_B2:;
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


u32 w2c_ThePixelsAreAlive_f49187(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4606715u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794292u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606715u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = 3794292u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_l3;
  } else {
    var_i0 = var_l3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = 3794292u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 == var_i1;
  var_p2 = var_i0;
  var_B2:;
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


void w2c_ThePixelsAreAlive_f49188(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606716u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794292u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606716u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3794292u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f49189(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4606717u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794296u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606717u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = 3794296u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_l3;
  } else {
    var_i0 = var_l3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = 3794296u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 == var_i1;
  var_p2 = var_i0;
  var_B2:;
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


u32 w2c_ThePixelsAreAlive_f49190(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4606717u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794296u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606717u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = 3794296u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {
    var_i0 = var_l3;
  } else {
    var_i0 = var_l3;
    w2c_ThePixelsAreAlive_f53675(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = 3794296u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 == var_i1;
  var_p2 = var_i0;
  var_B2:;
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


void w2c_ThePixelsAreAlive_f49191(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4606718u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794296u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606718u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 3794296u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u);
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f49192(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46525(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49193(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f46525(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49194(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0, var_j1;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4606719u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794300u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606719u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3794300u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_j0 == var_j1;
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f49195(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0, var_j1;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = 4606719u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3794300u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606719u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 3794300u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54209(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = var_j0 == var_j1;
  var_p2 = var_i0;
  var_B1:;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f49196(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7, 
    u64 var_p8, u32 var_p9, u64 var_p10, u32 var_p11, u32 var_p12, u32 var_p13) {
  u64 var_l14 = 0, var_l15 = 0, var_l16 = 0, var_l17 = 0, var_l18 = 0, var_l19 = 0, var_l20 = 0, var_l21 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0, var_j1;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u);
  var_l14 = var_j0;
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l15 = var_j0;
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l16 = var_j0;
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l17 = var_j0;
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_l18 = var_j0;
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
  var_l19 = var_j0;
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
  var_l20 = var_j0;
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l21 = var_j0;
  var_i0 = var_p0;
  var_i1 = var_p5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p6;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p7;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 124u, var_i1);
  var_i0 = var_p0;
  var_j1 = var_p8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p9;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u, var_i1);
  var_i0 = var_p0;
  var_j1 = var_p10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p11;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p12;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
  var_i0 = var_p0;
  var_j1 = var_l21;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_j1);
  var_i0 = var_p0;
  var_j1 = var_l20;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u, var_j1);
  var_i0 = var_p0;
  var_j1 = var_l19;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_j1);
  var_i0 = var_p0;
  var_j1 = var_l18;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u, var_j1);
  var_i0 = var_p0;
  var_j1 = var_l17;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_j1);
  var_i0 = var_p0;
  var_j1 = var_l16;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_j1);
  var_i0 = var_p0;
  var_j1 = var_l15;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_j1);
  var_i0 = var_p0;
  var_j1 = var_l14;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 108u, var_j1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49197(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7, 
    u64 var_p8, u32 var_p9, u64 var_p10, u32 var_p11, u32 var_p12, u32 var_p13) {
  u64 var_l14 = 0, var_l15 = 0, var_l16 = 0, var_l17 = 0, var_l18 = 0, var_l19 = 0, var_l20 = 0, var_l21 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0, var_j1;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u);
  var_l14 = var_j0;
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l15 = var_j0;
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l16 = var_j0;
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l17 = var_j0;
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_l18 = var_j0;
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
  var_l19 = var_j0;
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
  var_l20 = var_j0;
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l21 = var_j0;
  var_i0 = var_p0;
  var_i1 = var_p5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 124u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p6;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p7;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u, var_i1);
  var_i0 = var_p0;
  var_j1 = var_p8;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p9;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u, var_i1);
  var_i0 = var_p0;
  var_j1 = var_p10;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p11;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 164u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p12;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 168u, var_i1);
  var_i0 = var_p0;
  var_j1 = var_l21;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_j1);
  var_i0 = var_p0;
  var_j1 = var_l20;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 108u, var_j1);
  var_i0 = var_p0;
  var_j1 = var_l19;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u, var_j1);
  var_i0 = var_p0;
  var_j1 = var_l18;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_j1);
  var_i0 = var_p0;
  var_j1 = var_l17;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u, var_j1);
  var_i0 = var_p0;
  var_j1 = var_l16;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_j1);
  var_i0 = var_p0;
  var_j1 = var_l15;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_j1);
  var_i0 = var_p0;
  var_j1 = var_l14;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u, var_j1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49198(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606720u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3786284u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3841416u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606720u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 277712u;
  var_i1 = 3841416u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 3786284u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = w2c_ThePixelsAreAlive_f1058(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49199(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4606721u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3786284u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3841416u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606721u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = 277712u;
  var_i1 = 3841416u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 3786284u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i0 = w2c_ThePixelsAreAlive_f1058(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f1044(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f49200(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0;
  u64 var_l11 = 0, var_l12 = 0, var_l13 = 0, var_l14 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 560u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4606722u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3831612u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3831624u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 3831644u;
    w2c_ThePixelsAreAlive_f1036(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4606722u;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p4;
  var_i1 = 392u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 80u);
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 84u);
  var_i3 = 0u;
  var_i4 = 3831644u;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  w2c_ThePixelsAreAlive_f8496(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 384u;
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 400u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 392u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 376u, var_j1);
  var_i0 = var_p4;
  var_i1 = 216u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 100u);
  var_i3 = 0u;
  var_i4 = 3831624u;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  w2c_ThePixelsAreAlive_f8496(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 368u;
  var_i0 += var_i1;
  var_l7 = var_i0;
  var_i1 = var_p4;
  var_i2 = 224u;
  var_i1 += var_i2;
  var_l8 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 216u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 360u, var_j1);
  var_i0 = var_p4;
  var_i1 = 344u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 144u);
  var_i2 = 1u;
  var_i3 = 0u;
  var_i4 = 3831612u;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  w2c_ThePixelsAreAlive_f8496(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 336u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l5 = var_i0;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
  var_l11 = var_j0;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u);
  var_l12 = var_j0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u);
  var_l9 = var_i0;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u);
  var_l13 = var_j0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u);
  var_l10 = var_i0;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u);
  var_l14 = var_j0;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 264u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 256u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 248u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 240u, var_j1);
  var_i0 = var_l8;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 376u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 216u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l7;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 236u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 360u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 228u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 276u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 284u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 292u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 300u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 308u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p1;
  var_i2 = 4294967232u;
  var_i1 -= var_i2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 316u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 72u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 324u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 268u, var_j1);
  var_i0 = var_p4;
  var_i1 = 392u;
  var_i0 += var_i1;
  var_i1 = var_p4;
  var_i2 = 216u;
  var_i1 += var_i2;
  var_i2 = 116u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 547u, var_i1);
  var_i0 = var_p4;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 545u, var_i1);
  var_i0 = var_p4;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 544u, var_i1);
  var_i0 = var_p4;
  var_j1 = var_l14;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 536u, var_j1);
  var_i0 = var_p4;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 532u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l10;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 528u, var_i1);
  var_i0 = var_p4;
  var_j1 = var_l13;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 520u, var_j1);
  var_i0 = var_p4;
  var_i1 = var_l9;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 516u, var_i1);
  var_i0 = var_p4;
  var_j1 = var_l12;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 508u, var_j1);
  var_i0 = var_p4;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 556u, var_i1);
  var_i0 = var_p4;
  var_j1 = var_l11;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 548u, var_j1);
  var_i0 = var_l5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p2 = var_i0;
  var_i0 = var_l5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l5 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p4;
  var_i2 = 392u;
  var_i1 += var_i2;
  var_i2 = 168u;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 352u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 344u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i2 = 184u;
  var_i1 += var_i2;
  var_i2 = var_l6;
  var_i3 = var_p0;
  var_i4 = var_p4;
  var_i5 = 16u;
  var_i4 += var_i5;
  var_i5 = var_p4;
  var_i6 = var_p3;
  var_i7 = var_l5;
  w2c_env_invoke_viiiiiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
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
    var_i0 = var_p4;
    var_i1 = var_p4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 192u);
    var_l11 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 208u, var_j1);
    var_i0 = var_p4;
    var_i1 = var_p4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 184u);
    var_l12 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u, var_j1);
    var_i0 = var_p1;
    var_j1 = var_l11;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p1;
    var_j1 = var_l12;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 336u);
    var_p1 = var_i0;
    goto var_B5;
  }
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
  if (var_i0) {goto var_B3;}
  var_i0 = var_p1;
  var_i0 = w2c_env_0x5F_cxa_begin_catch(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p4;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 336u, var_i1);
  var_i0 = 58u;
  w2c_env_invoke_v(instance->w2c_env_instance, var_i0);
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
  if (var_i0) {goto var_B4;}
  var_B5:;
  var_i0 = 0u;
  w2c_ThePixelsAreAlive_f38778(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_p4;
  var_i1 = 560u;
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
  var_i0 = 6920u;
  var_i1 = var_p4;
  var_i2 = 336u;
  var_i1 += var_i2;
  var_i0 = w2c_env_invoke_ii(instance->w2c_env_instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p4 = var_i0;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p4;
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


u32 w2c_ThePixelsAreAlive_f49201(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 0u;
  w2c_ThePixelsAreAlive_f38778(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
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

