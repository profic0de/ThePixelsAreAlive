#include "../game_internal.h"

void w2c_ThePixelsAreAlive_f72959(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p1;
  var_i1 = 4u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i1 = 4294967292u;
  var_i0 &= var_i1;
  var_p1 = var_i0;
  var_i1 = 127u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = 2u;
    var_i0 >>= (var_i1 & 31);
    var_l4 = var_i0;
    var_i0 = 0u;
    var_l3 = var_i0;
    goto var_B0;
  }
  var_i0 = 25u;
  var_i1 = var_p1;
  var_i1 = I32_CLZ(var_i1);
  var_l4 = var_i1;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i0 = var_p1;
  var_i1 = 26u;
  var_i2 = var_l4;
  var_i1 -= var_i2;
  var_i0 >>= (var_i1 & 31);
  var_i1 = 32u;
  var_i0 ^= var_i1;
  var_l4 = var_i0;
  var_B0:;
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p1 = var_i0;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_i2 = 7u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = var_l4;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 116u;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l2;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_l5;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 20u;
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 4294967294u;
  var_i3 = var_l4;
  var_i2 = I32_ROTL(var_i2, var_i3);
  var_i1 &= var_i2;
  var_l2 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
  if (var_i0) {goto var_B2;}
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 4294967294u;
  var_i3 = var_l3;
  var_i2 = I32_ROTL(var_i2, var_i3);
  var_i1 &= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_B2:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f72960(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0;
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
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = 3u;
  var_i0 &= var_i1;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = 4u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 441928u;
    var_i1 = var_l2;
    w2c_ThePixelsAreAlive_f31385(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 0u;
    var_p0 = var_i0;
    goto var_B0;
  }
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = 100u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_L2: 
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_i2 = 7u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l1 = var_i0;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 240u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 236u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 232u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 228u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 224u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 220u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 216u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 212u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 208u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 204u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 196u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 192u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 188u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 180u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 176u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 172u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 168u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 164u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 148u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 140u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 124u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u, var_i1);
    var_i0 = var_l3;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = 24u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L2;}
  var_B0:;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72961(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l3 = var_i0;
  var_i1 = 4294967292u;
  var_i0 &= var_i1;
  var_l4 = var_i0;
  var_i1 = var_p2;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 8u;
    var_i1 += var_i2;
    var_l5 = var_i1;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l4;
    var_i2 = var_p2;
    var_i1 -= var_i2;
    var_i2 = 4u;
    var_i1 -= var_i2;
    var_i2 = var_l3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i3 = 3u;
    var_i2 &= var_i3;
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p1;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = 3u;
    var_i1 &= var_i2;
    var_i2 = var_p2;
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l3;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_p2 = var_i0;
    var_i1 = var_l3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = 4u;
    var_i1 -= var_i2;
    var_i2 = 4294967292u;
    var_i1 &= var_i2;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_l4;
    var_i1 = 12u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_l4;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = 2u;
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = 1u;
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_i1 = 4294967292u;
    var_i0 &= var_i1;
    var_i1 = var_l5;
    var_i0 += var_i1;
    var_i1 = var_p1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l4 = var_i1;
    var_i2 = 2u;
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l4;
    var_i1 = 4294967292u;
    var_i0 &= var_i1;
    var_l5 = var_i0;
    var_i1 = 127u;
    var_i0 = var_i0 <= var_i1;
    if (var_i0) {
      var_i0 = 0u;
      var_l3 = var_i0;
      var_i0 = var_l4;
      var_i1 = 2u;
      var_i0 >>= (var_i1 & 31);
      goto var_B2;
    }
    var_i0 = 25u;
    var_i1 = var_l5;
    var_i1 = I32_CLZ(var_i1);
    var_l4 = var_i1;
    var_i0 -= var_i1;
    var_l3 = var_i0;
    var_i0 = var_l5;
    var_i1 = 26u;
    var_i2 = var_l4;
    var_i1 -= var_i2;
    var_i0 >>= (var_i1 & 31);
    var_i1 = 32u;
    var_i0 ^= var_i1;
    var_B2:;
    var_l4 = var_i0;
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_i2 = 7u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = var_l4;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = 116u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i0 = var_p2;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_p2;
    var_i1 = var_l5;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_l5;
    var_i1 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_l6;
    var_i1 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_i2 = 1u;
    var_i3 = var_l3;
    var_i2 <<= (var_i3 & 31);
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = 20u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = 1u;
    var_i3 = var_l4;
    var_i2 <<= (var_i3 & 31);
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l3 = var_i0;
  }
  var_i0 = var_p1;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_p0 = var_i0;
  var_i1 = var_l3;
  var_i2 = 4u;
  var_i1 -= var_i2;
  var_i2 = 4294967292u;
  var_i1 &= var_i2;
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = 4294967293u;
  var_i1 &= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = 4294967294u;
  var_i1 &= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72962(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p2;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 3u;
    var_i0 += var_i1;
    var_i1 = 4294967292u;
    var_i0 &= var_i1;
    var_l6 = var_i0;
    var_i1 = 12u;
    var_i2 = var_l6;
    var_i3 = 12u;
    var_i2 = var_i2 > var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_i1 = 0u;
    var_i2 = var_l6;
    var_i3 = 1073741824u;
    var_i2 = var_i2 < var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l6 = var_i0;
  }
  var_i0 = var_p1;
  var_i1 = var_l6;
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_i1 = 4294967280u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = var_p2;
    var_i0 += var_i1;
    var_i1 = 15u;
    var_i0 += var_i1;
    var_i1 = 0u;
    var_i2 = var_p1;
    var_i1 -= var_i2;
    var_i0 &= var_i1;
    var_p2 = var_i0;
    var_i1 = 12u;
    var_i2 = var_p2;
    var_i3 = 12u;
    var_i2 = var_i2 > var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_i1 = 0u;
    var_i2 = var_p2;
    var_i3 = 1073741824u;
    var_i2 = var_i2 < var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
  } else {
    var_i0 = 0u;
  }
  var_i1 = var_l6;
  var_i2 = var_l6;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = var_l6;
  var_i2 = var_p1;
  var_i3 = 4u;
  var_i2 = var_i2 > var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p2;
  var_i1 = 128u;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = 4294967295u;
    var_i1 = 26u;
    var_i2 = var_p2;
    var_i2 = I32_CLZ(var_i2);
    var_i1 -= var_i2;
    var_i0 <<= (var_i1 & 31);
    var_i1 = 4294967295u;
    var_i0 ^= var_i1;
    var_i1 = var_p2;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = 127u;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {goto var_B4;}
  }
  var_i0 = var_p2;
  var_i1 = 2u;
  var_i0 >>= (var_i1 & 31);
  goto var_B3;
  var_B4:;
  var_i0 = var_p2;
  var_i1 = 1073741823u;
  var_i0 = var_i0 > var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = 25u;
  var_i1 = var_p2;
  var_i1 = I32_CLZ(var_i1);
  var_l5 = var_i1;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_i0 = var_p2;
  var_i1 = 26u;
  var_i2 = var_l5;
  var_i1 -= var_i2;
  var_i0 >>= (var_i1 & 31);
  var_i1 = 32u;
  var_i0 ^= var_i1;
  var_B3:;
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 4294967295u;
  var_i2 = var_p2;
  var_i1 <<= (var_i2 & 31);
  var_i0 &= var_i1;
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_i1 = 4294967295u;
    var_i2 = var_l4;
    var_i3 = 1u;
    var_i2 += var_i3;
    var_i1 <<= (var_i2 & 31);
    var_i0 &= var_i1;
    var_p2 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
    var_i0 = var_p0;
    var_i1 = var_p2;
    var_i1 = I32_CTZ(var_i1);
    var_l4 = var_i1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_p2 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_i2 = 7u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i1 = I32_CTZ(var_i1);
  var_i2 = 4294967295u;
  var_i3 = var_p2;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_l7 = var_i1;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 116u;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l3 = var_i0;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_l8 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l8;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B7;}
  var_i0 = var_l5;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B7;}
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 20u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 4294967294u;
  var_i3 = var_l7;
  var_i2 = I32_ROTL(var_i2, var_i3);
  var_i1 &= var_i2;
  var_l3 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  if (var_i0) {goto var_B7;}
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 4294967294u;
  var_i3 = var_l4;
  var_i2 = I32_ROTL(var_i2, var_i3);
  var_i1 &= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_B7:;
  var_i0 = var_p2;
  var_l3 = var_i0;
  var_B1:;
  var_i0 = var_l3;
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 0u;
    var_i2 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f72961(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = 0u;
  var_i1 = var_p1;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  var_i1 = var_p1;
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l5 = var_i1;
  var_i2 = var_p2;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_l4 = var_i2;
  var_i1 += var_i2;
  var_i0 &= var_i1;
  var_l8 = var_i0;
  var_i1 = var_l4;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_i1 = 14u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = var_l8;
    var_i0 += var_i1;
    var_i1 = 16u;
    var_i2 = var_l3;
    var_i1 -= var_i2;
    var_l3 = var_i1;
    var_i2 = var_p1;
    var_i3 = var_p1;
    var_i4 = var_l3;
    var_i3 = var_i3 < var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_i0 += var_i1;
    var_i1 = var_l7;
    var_i0 &= var_i1;
    var_i1 = var_l4;
    var_i0 -= var_i1;
    var_l3 = var_i0;
  }
  var_i0 = var_l3;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p2;
    var_i2 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f72961(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 4294967292u;
  var_i0 &= var_i1;
  var_l5 = var_i0;
  var_i1 = var_l3;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p2;
    var_i2 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f72961(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = var_l3;
  var_i1 = var_l4;
  var_i0 += var_i1;
  var_i1 = 8u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  var_i1 = var_l5;
  var_i2 = var_l3;
  var_i1 -= var_i2;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = 3u;
  var_i2 &= var_i3;
  var_i1 |= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p2;
  var_i1 = var_l3;
  var_i2 = 4u;
  var_i1 -= var_i2;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = 3u;
  var_i2 &= var_i3;
  var_i1 |= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = 4u;
  var_i1 -= var_i2;
  var_i2 = 4294967292u;
  var_i1 &= var_i2;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l3;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 2u;
  var_i1 |= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = 3u;
  var_i1 |= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 4u;
  var_i0 -= var_i1;
  var_i1 = 4294967292u;
  var_i0 &= var_i1;
  var_i1 = var_l4;
  var_i0 += var_i1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l3 = var_i0;
  var_i1 = 4294967292u;
  var_i0 &= var_i1;
  var_l4 = var_i0;
  var_i1 = 127u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = 2u;
    var_i0 >>= (var_i1 & 31);
    var_l4 = var_i0;
    var_i0 = 0u;
    var_l3 = var_i0;
    goto var_B12;
  }
  var_i0 = 25u;
  var_i1 = var_l4;
  var_i1 = I32_CLZ(var_i1);
  var_l5 = var_i1;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i0 = var_l4;
  var_i1 = 26u;
  var_i2 = var_l5;
  var_i1 -= var_i2;
  var_i0 >>= (var_i1 & 31);
  var_i1 = 32u;
  var_i0 ^= var_i1;
  var_l4 = var_i0;
  var_B12:;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_i2 = 7u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = var_l4;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 116u;
  var_i0 += var_i1;
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_p2;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p2;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l7;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i3 = var_l3;
  var_i2 <<= (var_i3 & 31);
  var_i1 |= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 20u;
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 1u;
  var_i3 = var_l4;
  var_i2 <<= (var_i3 & 31);
  var_i1 |= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_l6;
  var_i0 = w2c_ThePixelsAreAlive_f72961(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f72963(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_i1 = 4294967292u;
    var_i0 &= var_i1;
    var_i1 = var_p1;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_p1;
    var_i2 = 8u;
    var_i1 -= var_i2;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = 2u;
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l2;
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l3 = var_i1;
    var_i2 = 1u;
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = 2u;
    var_i0 &= var_i1;
    if (var_i0) {
      var_i0 = var_p1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p1 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_l4 = var_i0;
      var_i1 = 4294967292u;
      var_i0 &= var_i1;
      var_l3 = var_i0;
      var_i1 = 127u;
      var_i0 = var_i0 <= var_i1;
      if (var_i0) {
        var_i0 = var_l4;
        var_i1 = 2u;
        var_i0 >>= (var_i1 & 31);
        var_l5 = var_i0;
        var_i0 = 0u;
        var_l4 = var_i0;
        goto var_B2;
      }
      var_i0 = 25u;
      var_i1 = var_l3;
      var_i1 = I32_CLZ(var_i1);
      var_l5 = var_i1;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i0 = var_l3;
      var_i1 = 26u;
      var_i2 = var_l5;
      var_i1 -= var_i2;
      var_i0 >>= (var_i1 & 31);
      var_i1 = 32u;
      var_i0 ^= var_i1;
      var_l5 = var_i0;
      var_B2:;
      var_i0 = var_p1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_l3 = var_i0;
      var_i1 = var_p1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_l6 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      var_i0 = var_l6;
      var_i1 = var_l3;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_i0 = var_p1;
      var_i1 = 8u;
      var_i0 += var_i1;
      var_l6 = var_i0;
      var_i0 = var_p0;
      var_i1 = var_l4;
      var_i2 = 7u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = var_l5;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = 116u;
      var_i0 += var_i1;
      var_l7 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B4;}
      var_i0 = var_l7;
      var_i1 = var_l3;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i1 = var_l3;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B4;}
      var_i0 = var_p0;
      var_i1 = var_l4;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = 20u;
      var_i0 += var_i1;
      var_l3 = var_i0;
      var_i1 = var_l3;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = 4294967294u;
      var_i3 = var_l5;
      var_i2 = I32_ROTL(var_i2, var_i3);
      var_i1 &= var_i2;
      var_l3 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l3;
      if (var_i0) {goto var_B4;}
      var_i0 = var_p0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 4294967294u;
      var_i3 = var_l4;
      var_i2 = I32_ROTL(var_i2, var_i3);
      var_i1 &= var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_B4:;
      var_i0 = var_p1;
      var_i1 = var_p1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_i2 = var_l2;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i3 = 4u;
      var_i2 += var_i3;
      var_i3 = 4294967292u;
      var_i2 &= var_i3;
      var_i1 += var_i2;
      var_l2 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
      var_i0 = var_l2;
      var_i1 = 4u;
      var_i0 -= var_i1;
      var_i1 = 4294967292u;
      var_i0 &= var_i1;
      var_i1 = var_l6;
      var_i0 += var_i1;
      var_i1 = var_p1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p1;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l2 = var_i1;
    var_i2 = 4u;
    var_i1 -= var_i2;
    var_i2 = 4294967292u;
    var_i1 &= var_i2;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l4 = var_i0;
    var_i1 = 1u;
    var_i0 &= var_i1;
    if (var_i0) {
      var_i0 = var_l4;
      var_i1 = 4294967292u;
      var_i0 &= var_i1;
      var_l2 = var_i0;
      var_i1 = 127u;
      var_i0 = var_i0 <= var_i1;
      if (var_i0) {
        var_i0 = var_l4;
        var_i1 = 2u;
        var_i0 >>= (var_i1 & 31);
        var_l6 = var_i0;
        var_i0 = 0u;
        var_l4 = var_i0;
        goto var_B6;
      }
      var_i0 = 25u;
      var_i1 = var_l2;
      var_i1 = I32_CLZ(var_i1);
      var_l6 = var_i1;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i0 = var_l2;
      var_i1 = 26u;
      var_i2 = var_l6;
      var_i1 -= var_i2;
      var_i0 >>= (var_i1 & 31);
      var_i1 = 32u;
      var_i0 ^= var_i1;
      var_l6 = var_i0;
      var_B6:;
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_l2 = var_i0;
      var_i1 = var_l3;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_l7 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      var_i0 = var_l7;
      var_i1 = var_l2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_i0 = var_p0;
      var_i1 = var_l4;
      var_i2 = 7u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = var_l6;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = 116u;
      var_i0 += var_i1;
      var_l7 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_l3;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B8;}
      var_i0 = var_l7;
      var_i1 = var_l2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i1 = var_l2;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B8;}
      var_i0 = var_p0;
      var_i1 = var_l4;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = 20u;
      var_i0 += var_i1;
      var_l2 = var_i0;
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = 4294967294u;
      var_i3 = var_l6;
      var_i2 = I32_ROTL(var_i2, var_i3);
      var_i1 &= var_i2;
      var_l2 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l2;
      if (var_i0) {goto var_B8;}
      var_i0 = var_p0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 4294967294u;
      var_i3 = var_l4;
      var_i2 = I32_ROTL(var_i2, var_i3);
      var_i1 &= var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_B8:;
      var_i0 = var_p1;
      var_i1 = var_p1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_i2 = var_l3;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
      var_i3 = 4u;
      var_i2 += var_i3;
      var_i3 = 4294967292u;
      var_i2 &= var_i3;
      var_i1 += var_i2;
      var_l2 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
      var_i0 = var_l2;
      var_i1 = 4u;
      var_i0 -= var_i1;
      var_i1 = 4294967292u;
      var_i0 &= var_i1;
      var_i1 = var_l5;
      var_i0 += var_i1;
      var_i1 = var_p1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_l2 = var_i0;
    }
    var_i0 = var_l2;
    var_i1 = 4294967292u;
    var_i0 &= var_i1;
    var_l3 = var_i0;
    var_i1 = 127u;
    var_i0 = var_i0 <= var_i1;
    if (var_i0) {
      var_i0 = var_l2;
      var_i1 = 2u;
      var_i0 >>= (var_i1 & 31);
      var_l4 = var_i0;
      var_i0 = 0u;
      var_l2 = var_i0;
      goto var_B9;
    }
    var_i0 = 25u;
    var_i1 = var_l3;
    var_i1 = I32_CLZ(var_i1);
    var_l4 = var_i1;
    var_i0 -= var_i1;
    var_l2 = var_i0;
    var_i0 = var_l3;
    var_i1 = 26u;
    var_i2 = var_l4;
    var_i1 -= var_i2;
    var_i0 >>= (var_i1 & 31);
    var_i1 = 32u;
    var_i0 ^= var_i1;
    var_l4 = var_i0;
    var_B9:;
    var_i0 = var_p0;
    var_i1 = var_l2;
    var_i2 = 7u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = var_l4;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = 116u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = var_p1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_p1;
    var_i1 = var_l3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_p1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_l5;
    var_i1 = var_p1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_i2 = 1u;
    var_i3 = var_l2;
    var_i2 <<= (var_i3 & 31);
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_l2;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = 20u;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = 1u;
    var_i3 = var_l4;
    var_i2 <<= (var_i3 & 31);
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f72964(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 4294967292u;
  var_i0 &= var_i1;
  var_l5 = var_i0;
  var_i1 = var_p2;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = var_p2;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l5;
    var_i2 = var_p2;
    var_i1 -= var_i2;
    var_i2 = 4u;
    var_i1 -= var_i2;
    var_i2 = var_l3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i3 = 3u;
    var_i2 &= var_i3;
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p1;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = 3u;
    var_i1 &= var_i2;
    var_i2 = var_p2;
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l4;
    var_i1 = 12u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i1 = var_l3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = 4u;
    var_i1 -= var_i2;
    var_i2 = 4294967292u;
    var_i1 &= var_i2;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_l4;
    var_i2 = 4u;
    var_i1 += var_i2;
    var_p1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p2;
    var_i1 = var_p2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = 2u;
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = 4294967292u;
    var_i1 &= var_i2;
    var_l4 = var_i1;
    var_i2 = 1u;
    var_i1 |= var_i2;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l4;
    var_i1 = 3u;
    var_i0 -= var_i1;
    var_i1 = 4294967292u;
    var_i0 &= var_i1;
    var_i1 = var_l5;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l4 = var_i0;
    var_i1 = 1u;
    var_i0 &= var_i1;
    if (var_i0) {
      var_i0 = var_l4;
      var_i1 = 4294967292u;
      var_i0 &= var_i1;
      var_p2 = var_i0;
      var_i1 = 127u;
      var_i0 = var_i0 <= var_i1;
      if (var_i0) {
        var_i0 = var_l4;
        var_i1 = 2u;
        var_i0 >>= (var_i1 & 31);
        var_l6 = var_i0;
        var_i0 = 0u;
        var_l4 = var_i0;
        goto var_B2;
      }
      var_i0 = 25u;
      var_i1 = var_p2;
      var_i1 = I32_CLZ(var_i1);
      var_l6 = var_i1;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i0 = var_p2;
      var_i1 = 26u;
      var_i2 = var_l6;
      var_i1 -= var_i2;
      var_i0 >>= (var_i1 & 31);
      var_i1 = 32u;
      var_i0 ^= var_i1;
      var_l6 = var_i0;
      var_B2:;
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_p2 = var_i0;
      var_i1 = var_l3;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_l7 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      var_i0 = var_l7;
      var_i1 = var_p2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_i0 = var_p0;
      var_i1 = var_l4;
      var_i2 = 7u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = var_l6;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = 116u;
      var_i0 += var_i1;
      var_l7 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_l3;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B4;}
      var_i0 = var_l7;
      var_i1 = var_p2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i1 = var_p2;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B4;}
      var_i0 = var_p0;
      var_i1 = var_l4;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = 20u;
      var_i0 += var_i1;
      var_p2 = var_i0;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = 4294967294u;
      var_i3 = var_l6;
      var_i2 = I32_ROTL(var_i2, var_i3);
      var_i1 &= var_i2;
      var_p2 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p2;
      if (var_i0) {goto var_B4;}
      var_i0 = var_p0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i2 = 4294967294u;
      var_i3 = var_l4;
      var_i2 = I32_ROTL(var_i2, var_i3);
      var_i1 &= var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_B4:;
      var_i0 = var_p1;
      var_i1 = var_p1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_i2 = var_l3;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
      var_i3 = 4u;
      var_i2 += var_i3;
      var_i3 = 4294967292u;
      var_i2 &= var_i3;
      var_i1 += var_i2;
      var_p2 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
      var_i0 = var_p2;
      var_i1 = 4u;
      var_i0 -= var_i1;
      var_i1 = 4294967292u;
      var_i0 &= var_i1;
      var_i1 = var_l5;
      var_i0 += var_i1;
      var_i1 = var_p1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_p2 = var_i0;
    }
    var_i0 = var_p2;
    var_i1 = 4294967292u;
    var_i0 &= var_i1;
    var_l3 = var_i0;
    var_i1 = 127u;
    var_i0 = var_i0 <= var_i1;
    if (var_i0) {
      var_i0 = var_p2;
      var_i1 = 2u;
      var_i0 >>= (var_i1 & 31);
      var_l5 = var_i0;
      var_i0 = 0u;
      var_p2 = var_i0;
      goto var_B5;
    }
    var_i0 = 25u;
    var_i1 = var_l3;
    var_i1 = I32_CLZ(var_i1);
    var_l5 = var_i1;
    var_i0 -= var_i1;
    var_p2 = var_i0;
    var_i0 = var_l3;
    var_i1 = 26u;
    var_i2 = var_l5;
    var_i1 -= var_i2;
    var_i0 >>= (var_i1 & 31);
    var_i1 = 32u;
    var_i0 ^= var_i1;
    var_l5 = var_i0;
    var_B5:;
    var_i0 = var_p0;
    var_i1 = var_p2;
    var_i2 = 7u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = var_l5;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = 116u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = var_p1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_p1;
    var_i1 = var_l3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_p1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_l4;
    var_i1 = var_p1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_i2 = 1u;
    var_i3 = var_p2;
    var_i2 <<= (var_i3 & 31);
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_p2;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = 20u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = 1u;
    var_i3 = var_l5;
    var_i2 <<= (var_i3 & 31);
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f72965(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p3;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f72963(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 0u;
  goto var_Bfunc;
  var_B0:;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p2;
    var_i2 = var_p3;
    var_i0 = w2c_ThePixelsAreAlive_f72962(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = var_p1;
  var_i1 = 4u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_i0;
  var_i1 = 4294967292u;
  var_i0 &= var_i1;
  var_l5 = var_i0;
  var_i0 = var_p1;
  var_i1 = 8u;
  var_i0 -= var_i1;
  var_l10 = var_i0;
  var_i0 = var_p3;
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = var_p3;
    var_i2 = 3u;
    var_i1 += var_i2;
    var_i2 = 4294967292u;
    var_i1 &= var_i2;
    var_l4 = var_i1;
    var_i2 = 12u;
    var_i3 = var_l4;
    var_i4 = 12u;
    var_i3 = var_i3 > var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_l11 = var_i1;
    var_i2 = 0u;
    var_i3 = var_l4;
    var_i4 = 1073741824u;
    var_i3 = var_i3 < var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_l4 = var_i1;
    var_i0 = var_i0 < var_i1;
    if (var_i0) {
      var_i0 = var_l8;
      var_i1 = 4u;
      var_i0 -= var_i1;
      var_i1 = 4294967292u;
      var_i0 &= var_i1;
      var_i1 = var_p1;
      var_i0 += var_i1;
      var_l6 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_l8 = var_i0;
      var_i1 = 1u;
      var_i0 &= var_i1;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B6;}
      var_i0 = var_l4;
      var_i1 = var_l5;
      var_i2 = var_l8;
      var_i3 = 4294967292u;
      var_i2 &= var_i3;
      var_l9 = var_i2;
      var_i1 += var_i2;
      var_i2 = 4u;
      var_i1 += var_i2;
      var_i0 = var_i0 > var_i1;
      if (var_i0) {goto var_B6;}
      var_i0 = var_p1;
      var_i1 = var_p2;
      var_i0 += var_i1;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_i1 = 0u;
      var_i2 = var_p2;
      var_i1 -= var_i2;
      var_i0 &= var_i1;
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B6;}
      var_i0 = var_l8;
      var_i1 = 1u;
      var_i0 &= var_i1;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B3;}
      var_i0 = var_l9;
      var_i1 = 127u;
      var_i0 = var_i0 > var_i1;
      if (var_i0) {goto var_B5;}
      var_i0 = 0u;
      var_p2 = var_i0;
      var_i0 = var_l8;
      var_i1 = 2u;
      var_i0 >>= (var_i1 & 31);
      goto var_B4;
    }
    var_i0 = var_p1;
    var_i1 = var_p2;
    var_i0 += var_i1;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_i1 = 0u;
    var_i2 = var_p2;
    var_i1 -= var_i2;
    var_i0 &= var_i1;
    var_i1 = var_p1;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B6;}
    goto var_B2;
  }
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i0 += var_i1;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_i1 = 0u;
  var_i2 = var_p2;
  var_i1 -= var_i2;
  var_i0 &= var_i1;
  var_i1 = var_p1;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B2;}
  var_B6:;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i0 = w2c_ThePixelsAreAlive_f72962(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_i2 = var_l5;
  var_i3 = var_p3;
  var_i4 = var_p3;
  var_i5 = var_l5;
  var_i4 = var_i4 > var_i5;
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f72963(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p3;
  goto var_Bfunc;
  var_B5:;
  var_i0 = 25u;
  var_i1 = var_l9;
  var_i1 = I32_CLZ(var_i1);
  var_p3 = var_i1;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  var_i0 = var_l9;
  var_i1 = 26u;
  var_i2 = var_p3;
  var_i1 -= var_i2;
  var_i0 >>= (var_i1 & 31);
  var_i1 = 32u;
  var_i0 ^= var_i1;
  var_B4:;
  var_l5 = var_i0;
  var_i0 = var_l6;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p3 = var_i0;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_l4 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = 7u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = var_l5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 116u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l6;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B10;}
  var_i0 = var_l4;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B10;}
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 20u;
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 4294967294u;
  var_i3 = var_l5;
  var_i2 = I32_ROTL(var_i2, var_i3);
  var_i1 &= var_i2;
  var_p3 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p3;
  if (var_i0) {goto var_B10;}
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 4294967294u;
  var_i3 = var_p2;
  var_i2 = I32_ROTL(var_i2, var_i3);
  var_i1 &= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_B10:;
  var_i0 = var_l7;
  var_i1 = var_l7;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_l6;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = 4u;
  var_i2 += var_i3;
  var_i3 = 4294967292u;
  var_i2 &= var_i3;
  var_i1 += var_i2;
  var_p3 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p3;
  var_i1 = 4u;
  var_i0 -= var_i1;
  var_i1 = 4294967292u;
  var_i0 &= var_i1;
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = var_l10;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l7;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 4u;
  var_i0 -= var_i1;
  var_i1 = 4294967292u;
  var_i0 &= var_i1;
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_B3:;
  var_i0 = var_l6;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = 4294967293u;
  var_i1 &= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l7;
  var_i1 = var_l7;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 4294967294u;
  var_i1 &= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l11;
  var_l4 = var_i0;
  var_B2:;
  var_i0 = var_p0;
  var_i1 = var_l10;
  var_i2 = var_l4;
  w2c_ThePixelsAreAlive_f72964(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f72966(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4868708u;
  var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f72967(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = 4868708u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = 4868720u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 1u;
  var_i0 &= var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = 4868712u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = 4868716u;
  var_j1 = 4294967296ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 4868708u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f72968(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4868724u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f72969(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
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
  var_l3 = var_i0;
  var_i0 = var_l2;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l4 = var_i0;
    var_i0 = 9u;
    var_l5 = var_i0;
    var_i0 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f624(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l6 = var_i0;
    var_i0 = var_l4;
    var_i1 = 2u;
    var_i0 <<= (var_i1 & 31);
    var_p1 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 0u;
      var_l2 = var_i0;
      goto var_B2;
    }
    var_i0 = var_p1;
    var_i1 = 1999u;
    var_i0 = var_i0 <= var_i1;
    if (var_i0) {
      var_i0 = var_l2;
      var_i1 = var_p1;
      var_i2 = 15u;
      var_i1 += var_i2;
      var_i2 = 4294967280u;
      var_i1 &= var_i2;
      var_i0 -= var_i1;
      var_l2 = var_i0;
      instance->w2c_g0 = var_i0;
      goto var_B2;
    }
    var_i0 = 1u;
    var_l5 = var_i0;
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i2 = 1u;
    var_i3 = 50u;
    var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l7 = var_i0;
    var_l2 = var_i0;
    var_B2:;
    var_i0 = var_l3;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_l6;
    var_i1 = var_l4;
    var_i2 = var_l2;
    var_i3 = var_l3;
    var_i4 = 12u;
    var_i3 += var_i4;
    w2c_ThePixelsAreAlive_f54385(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_p1 = var_i0;
    var_i0 = var_p0;
    var_i1 = 275u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = 1u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_l2;
    var_i2 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p1;
    var_i0 += var_i1;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = 19u;
      var_i2 = var_p1;
      var_i1 -= var_i2;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
      goto var_B5;
    }
    var_i0 = var_p0;
    var_i1 = var_p1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_B5:;
    var_i0 = var_l7;
    var_i1 = var_l5;
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B0;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_B0:;
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f72970(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 46u);
  var_i0 = var_i0 < var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  } else {
    var_i0 = 0u;
  }
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72971(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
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
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 36u);
  w2c_ThePixelsAreAlive_f54171(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54235(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72972(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f989(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72973(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f994(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72974(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f997(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f54225(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l1 = var_i0;
  var_B0:;
  var_i0 = var_l1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72975(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 1u;
  var_i0 = w2c_ThePixelsAreAlive_f54095(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72976(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54088(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72977(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 4294967295u;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f72978(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72978(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l5;
  var_i2 = 12u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f992(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 4294967295u;
    var_i0 = var_i0 == var_i1;
    var_l8 = var_i0;
    var_L2: 
      var_i0 = var_l4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_i1 = var_p1;
      var_i0 = w2c_ThePixelsAreAlive_f489(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l8;
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l4;
        var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 46u);
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_B3;}
      }
      var_i0 = var_l4;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 47u);
      var_i1 = 2u;
      var_i0 &= var_i1;
      var_i1 = 1u;
      var_i0 >>= (var_i1 & 31);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l4;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 47u);
        var_i1 = 1u;
        var_i0 &= var_i1;
        if (var_i0) {goto var_B3;}
      }
      var_i0 = var_p3;
      var_i1 = 7u;
      var_i0 &= var_i1;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B0;}
      var_i0 = var_l4;
      var_i0 = w2c_ThePixelsAreAlive_f53825(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l6 = var_i0;
      var_i0 = var_l4;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 46u);
      var_l9 = var_i0;
      var_i0 = 0u;
      var_l7 = var_i0;
      var_i0 = var_p3;
      var_i1 = 2u;
      var_i0 &= var_i1;
      var_i1 = 0u;
      var_i2 = var_l6;
      var_i0 = var_i2 ? var_i0 : var_i1;
      if (var_i0) {goto var_B6;}
      var_i0 = 0u;
      var_i1 = var_p3;
      var_i2 = 1u;
      var_i1 &= var_i2;
      var_i2 = var_l6;
      var_i0 = var_i2 ? var_i0 : var_i1;
      if (var_i0) {goto var_B6;}
      var_i0 = var_p3;
      var_i1 = 4u;
      var_i0 &= var_i1;
      var_i0 = !(var_i0);
      var_i1 = var_l9;
      var_i1 = !(var_i1);
      var_i0 |= var_i1;
      var_l7 = var_i0;
      var_B6:;
      var_i0 = var_l7;
      if (var_i0) {goto var_B0;}
      var_B3:;
      var_i0 = var_p0;
      var_i1 = var_l5;
      var_i2 = 12u;
      var_i1 += var_i2;
      var_i0 = w2c_ThePixelsAreAlive_f992(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l4 = var_i0;
      if (var_i0) {goto var_L2;}
  }
  var_i0 = var_p3;
  var_i1 = 8u;
  var_i0 &= var_i1;
  if (var_i0) {
    var_i0 = 0u;
    var_l4 = var_i0;
    goto var_B0;
  }
  var_i0 = 0u;
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u);
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i0 = w2c_ThePixelsAreAlive_f72978(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_B0:;
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l4;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72979(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 192u);
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 46u);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = 96u;
  var_i2 += var_i3;
  var_i3 = var_p3;
  var_i0 = w2c_ThePixelsAreAlive_f1012(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72980(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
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
  var_i0 = w2c_ThePixelsAreAlive_f54060(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72981(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f1010(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p1;
    w2c_ThePixelsAreAlive_f1013(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72982(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54207(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f72983(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7, 
    u32 var_p8, u32 var_p9) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 27u, var_i1);
  var_i0 = var_p7;
  var_i1 = 262144u;
  var_i0 &= var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = 4608124u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = 4071936u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p6 = var_i0;
  var_i0 = 4071932u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p8 = var_i0;
  var_i0 = 5u;
  var_i0 = w2c_ThePixelsAreAlive_f69807(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p8;
  var_i2 = var_p6;
  var_i3 = 34298u;
  var_i0 = w2c_ThePixelsAreAlive_f72869(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p6 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p6;
  var_i1 = 173606u;
  var_i2 = 0u;
  var_i3 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f72978(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p6 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  var_i0 = var_p6;
  var_i1 = 0u;
  var_i2 = 0u;
  var_i3 = var_p1;
  var_i4 = 44u;
  var_i3 += var_i4;
  var_i0 = w2c_ThePixelsAreAlive_f1012(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p6 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p9;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = 8u;
      var_i0 += var_i1;
      var_i1 = var_p4;
      w2c_ThePixelsAreAlive_f73328(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p9 = var_i0;
      var_i0 = var_p0;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i1 = var_p9;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    }
    var_i0 = var_p1;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_p6;
    w2c_ThePixelsAreAlive_f72969(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p3;
    var_i1 = var_p1;
    var_i2 = 16u;
    var_i1 += var_i2;
    w2c_ThePixelsAreAlive_f73330(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 19u;
    var_i1 = var_p3;
    var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 19u);
    var_i0 -= var_i1;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_i2 = var_p3;
    var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
    var_p0 = var_i2;
    var_i3 = 1u;
    var_i2 = var_i2 == var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B0;}
    var_i0 = var_p7;
    var_i1 = 16384u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p7 = var_i0;
      var_i0 = var_p4;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
      var_p9 = var_i0;
      var_i0 = var_p3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p6 = var_i0;
      var_i0 = var_p1;
      var_i1 = var_p5;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_i0 = var_p1;
      var_i1 = var_p3;
      var_i2 = var_p6;
      var_i3 = var_p0;
      var_i4 = 1u;
      var_i3 = var_i3 == var_i4;
      var_i1 = var_i3 ? var_i1 : var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p1;
      var_i1 = var_p4;
      var_i2 = var_p7;
      var_i3 = var_p9;
      var_i4 = 1u;
      var_i3 = var_i3 == var_i4;
      var_i1 = var_i3 ? var_i1 : var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
      var_i0 = var_p1;
      var_i1 = 16u;
      var_i0 += var_i1;
      var_i1 = 210694u;
      var_i2 = var_p1;
      w2c_ThePixelsAreAlive_f526(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p3;
      var_i1 = var_p1;
      var_i2 = 16u;
      var_i1 += var_i2;
      w2c_ThePixelsAreAlive_f73330(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_p1;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_i1 = var_p1;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
        w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_p3;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
      var_p0 = var_i0;
    }
    var_i0 = var_p3;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_p0;
    var_i3 = 255u;
    var_i2 &= var_i3;
    var_i3 = 1u;
    var_i2 = var_i2 == var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_i1 = var_p2;
    w2c_ThePixelsAreAlive_f70014(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B0;
  }
  var_i0 = 438397u;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f73194(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_p1;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f72984(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 5u;
  var_i0 = w2c_ThePixelsAreAlive_f69807(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p0;
  var_i2 = var_p1;
  var_i3 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f72869(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f72985(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = var_p0;
  w2c_ThePixelsAreAlive_f1005(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f72986(w2c_ThePixelsAreAlive* instance, u64 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  u64 var_j1;
  var_i0 = 3561160u;
  var_j1 = var_p0;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f72987(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f53934(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72988(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i0 *= var_i1;
  var_i1 = var_p0;
  var_i0 += var_i1;
  var_i1 = 16u;
  var_i0 += var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72989(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f54198(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f72990(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  w2c_ThePixelsAreAlive_f53672(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f72991(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f1016(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 1u;
    var_i0 &= var_i1;
  } else {
    var_i0 = 0u;
  }
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72992(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f1016(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 2u;
    var_i0 &= var_i1;
    var_i1 = 1u;
    var_i0 >>= (var_i1 & 31);
  } else {
    var_i0 = 0u;
  }
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f72993(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l6;
  var_i2 = 12u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f990(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  if (var_i0) {
    var_L2: 
      var_i0 = var_p1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_l2 = var_i0;
      var_i1 = var_p1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_i0 = var_i0 != var_i1;
      if (var_i0) {
        var_i0 = var_l2;
        var_i1 = var_l3;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p1;
        var_i1 = var_l2;
        var_i2 = 4u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
        goto var_B3;
      }
      var_i0 = var_l2;
      var_i1 = var_p1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 -= var_i1;
      var_l2 = var_i0;
      var_i1 = 4294967291u;
      var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
      if (var_i0) {goto var_B0;}
      var_i0 = var_l2;
      var_i1 = 2u;
      var_i0 = (u32)((s32)var_i0 >> (var_i1 & 31));
      var_l4 = var_i0;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l5 = var_i0;
      var_i1 = var_l2;
      var_i2 = 1u;
      var_i1 = (u32)((s32)var_i1 >> (var_i2 & 31));
      var_l7 = var_i1;
      var_i2 = var_l5;
      var_i3 = var_l7;
      var_i2 = var_i2 > var_i3;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_i1 = 2147483647u;
      var_i2 = var_l2;
      var_i3 = 0u;
      var_i2 = (u32)((s32)var_i2 >= (s32)var_i3);
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_l5 = var_i0;
      if (var_i0) {
        var_i0 = var_l5;
        var_i1 = 2u;
        var_i0 <<= (var_i1 & 31);
        var_i1 = 16u;
        var_i2 = 1u;
        var_i3 = 94u;
        var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      } else {
        var_i0 = 0u;
      }
      var_l2 = var_i0;
      var_i0 = var_l2;
      var_i1 = var_l4;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i1 = var_l3;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l2;
      var_i1 = var_l5;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_l5 = var_i0;
      var_i0 = var_l4;
      var_i1 = 4u;
      var_i0 += var_i1;
      var_l7 = var_i0;
      var_i0 = var_p1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_l2 = var_i0;
      var_i1 = var_p1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_l3 = var_i1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {
        var_L7: 
          var_i0 = var_l4;
          var_i1 = 4u;
          var_i0 -= var_i1;
          var_l4 = var_i0;
          var_i1 = var_l2;
          var_i2 = 4u;
          var_i1 -= var_i2;
          var_l2 = var_i1;
          var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
          i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
          var_i0 = var_l2;
          var_i1 = var_l3;
          var_i0 = var_i0 != var_i1;
          if (var_i0) {goto var_L7;}
        var_i0 = var_p1;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l3 = var_i0;
      }
      var_i0 = var_p1;
      var_i1 = var_l5;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_i0 = var_p1;
      var_i1 = var_l7;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
      var_i0 = var_p1;
      var_i1 = var_l4;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l3;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B3;}
      var_i0 = var_l3;
      var_i1 = 1u;
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B3:;
      var_i0 = var_p0;
      var_i1 = var_l6;
      var_i2 = 12u;
      var_i1 += var_i2;
      var_i0 = w2c_ThePixelsAreAlive_f990(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l3 = var_i0;
      if (var_i0) {goto var_L2;}
  }
  var_i0 = var_l6;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  goto var_Bfunc;
  var_B0:;
  w2c_env_abort(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f72994(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54071(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72995(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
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
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  w2c_ThePixelsAreAlive_f54171(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54235(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72996(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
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
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 164u);
  w2c_ThePixelsAreAlive_f54171(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54235(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f72997(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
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
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_i2 = 3u;
  w2c_ThePixelsAreAlive_f53985(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4074548u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 97u;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = var_l2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 11u);
  var_p1 = var_i2;
  var_i3 = var_p1;
  var_i4 = 24u;
  var_i3 <<= (var_i4 & 31);
  var_i4 = 24u;
  var_i3 = (u32)((s32)var_i3 >> (var_i4 & 31));
  var_i4 = 0u;
  var_i3 = (u32)((s32)var_i3 < (s32)var_i4);
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i2 = 1u;
  var_i1 += var_i2;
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
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_l4;
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_l2;
    var_i3 = var_l2;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 11u);
    var_p1 = var_i3;
    var_i4 = 24u;
    var_i3 <<= (var_i4 & 31);
    var_i4 = 24u;
    var_i3 = (u32)((s32)var_i3 >> (var_i4 & 31));
    var_i4 = 0u;
    var_i3 = (u32)((s32)var_i3 < (s32)var_i4);
    var_l4 = var_i3;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_i2 = var_l2;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
    var_i3 = var_p1;
    var_i4 = var_l4;
    var_i2 = var_i4 ? var_i2 : var_i3;
    var_i3 = 1u;
    var_i2 += var_i3;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i0 = var_l2;
    var_i0 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 11u);
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    if (var_i0) {
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      w2c_ThePixelsAreAlive_f73252(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l2;
    var_i1 = 16u;
    var_i0 += var_i1;
    instance->w2c_g0 = var_i0;
    var_i0 = var_p1;
    goto var_B0;
  }
  var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i0 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 11u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    w2c_ThePixelsAreAlive_f73252(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  w2c_env_0x5F_resumeException(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B0:;
  var_l2 = var_i0;
  var_i0 = var_l3;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l2;
  var_i1 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_l2;
  var_i2 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = 19u;
    var_i2 = var_p1;
    var_i1 -= var_i2;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    goto var_B4;
  }
  var_i0 = var_l3;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_B4:;
  var_i0 = var_l2;
  w2c_ThePixelsAreAlive_f745(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
  var_p1 = var_i1;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    goto var_B6;
  }
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_B6:;
  var_i0 = var_l3;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f72998(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54133(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f53798(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f72999(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = var_p0;
  w2c_ThePixelsAreAlive_f54172(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f54235(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73000(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  if (var_i0) {
    var_L1: 
      var_i0 = var_l2;
      var_i1 = var_l2;
      var_i2 = 12u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_l2 = var_i0;
      if (var_i0) {goto var_L1;}
  }
  var_i0 = var_l4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i1 = var_l2;
  var_i2 = 4294959104u;
  var_i1 -= var_i2;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l2 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 0u;
      var_i1 = 8192u;
      var_i2 = var_p1;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 12u);
      var_i3 = var_p1;
      var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 20u);
      var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l2 = var_i0;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_i0 = var_l4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_l3 = var_i0;
      var_i0 = var_l2;
      var_i1 = var_l2;
      var_i2 = 12u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l2;
      var_i1 = var_l3;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
      var_i0 = var_l3;
      var_i1 = var_l2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    }
    var_i0 = var_l4;
    var_i1 = var_l2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
  }
  var_i0 = var_l2;
  var_i1 = var_l3;
  var_i2 = 4u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  w2c_ThePixelsAreAlive_f53748(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  w2c_ThePixelsAreAlive_f53752(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73001(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7;
  var_i0 = 4868716u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  if (var_i0) {
    var_L1: 
      var_i0 = var_p0;
      var_i1 = var_p1;
      var_i2 = 4868708u;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i3 = var_l2;
      var_i4 = 2u;
      var_i3 <<= (var_i4 & 31);
      var_i2 += var_i3;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l2;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l2 = var_i0;
      var_i1 = 4868716u;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_L1;}
  }
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i1 = 4294967280u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = 11u;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {
      var_i0 = var_l3;
      var_i1 = 16u;
      var_i0 += var_i1;
      var_i1 = 4294967280u;
      var_i0 &= var_i1;
      var_l5 = var_i0;
      var_i0 = w2c_ThePixelsAreAlive_f73270(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l4 = var_i0;
      var_i0 = var_l2;
      var_i1 = var_l5;
      var_i2 = 2147483648u;
      var_i1 |= var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_l2;
      var_i1 = var_l4;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_i0 = var_l2;
      var_i1 = var_l3;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      goto var_B5;
    }
    var_i0 = var_l2;
    var_i1 = var_l3;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    var_i0 = var_l2;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i0 = var_l3;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B4;}
    var_B5:;
    var_i0 = var_l4;
    var_i1 = var_p0;
    var_i2 = var_l3;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B4:;
    var_i0 = var_l3;
    var_i1 = var_l4;
    var_i0 += var_i1;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 4074548u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l2;
    var_i1 = var_l2;
    var_i2 = 8u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
    var_i0 = 113118u;
    var_i1 = var_l2;
    var_i2 = 40u;
    var_i1 += var_i2;
    var_i2 = 4607724u;
    var_i3 = var_l2;
    var_i4 = 8u;
    var_i3 += var_i4;
    var_i4 = 3271308u;
    var_i5 = var_l2;
    var_i6 = 32u;
    var_i5 += var_i6;
    var_i6 = var_l2;
    var_i7 = 24u;
    var_i6 += var_i7;
    w2c_env_invoke_viiiiii(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6);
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
    if (var_i0) {
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
      var_i1 = var_p1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
      var_i0 = var_l2;
      var_i0 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u);
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      if (var_i0) {
        var_i0 = var_l2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
        w2c_ThePixelsAreAlive_f73252(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l2;
      var_i1 = 48u;
      var_i0 += var_i1;
      instance->w2c_g0 = var_i0;
      goto var_B2;
    }
    var_i0 = w2c_env_0x5F_cxa_find_matching_catch_2(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_i0;
    var_i0 = w2c_env_getTempRet0(instance->w2c_env_instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i0 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u);
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    if (var_i0) {
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      w2c_ThePixelsAreAlive_f73252(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l3;
    w2c_env_0x5F_resumeException(instance->w2c_env_instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    UNREACHABLE;
  }
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  w2c_ThePixelsAreAlive_f639(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  UNREACHABLE;
  var_B2:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73002(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4868752u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p0;
  var_i2 = 8u;
  var_i0 = w2c_ThePixelsAreAlive_f73003(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73003(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = var_p2;
  var_i1 = 8u;
  var_i0 = var_i0 > var_i1;
  var_l3 = var_i0;
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i2 = var_p1;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 16460u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 4919u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 16396u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_l4;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l4 = var_i1;
    var_i2 = 1u;
    var_i1 -= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l4;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
    if (var_i0) {
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16392u);
      w2c_ThePixelsAreAlive_f54355(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p0;
    var_i1 = 4919u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16460u, var_i1);
    var_i0 = var_p0;
    var_i1 = 16464u;
    var_i0 += var_i1;
    var_i1 = 1u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    goto var_B0;
  }
  var_i0 = var_p0;
  var_i1 = 16464u;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_i1 = var_l5;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_B0:;
  var_i0 = var_p2;
  var_i1 = 8u;
  var_i2 = var_l3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p2 = var_i0;
  var_i0 = var_p1;
  var_i1 = 4096u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = var_p2;
    var_i2 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f72962(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i0;
    if (var_i0) {goto var_B3;}
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f73011(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = var_p2;
    var_i2 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f72962(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i0;
    goto var_B3;
  }
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16476u);
  var_i3 = 237u;
  var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16468u);
  var_i2 = var_p1;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16468u, var_i1);
  var_i0 = var_p2;
  var_i1 = var_l3;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_i1 = 8u;
  var_i0 -= var_i1;
  var_p2 = var_i0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_B3:;
  var_i0 = var_p0;
  var_i1 = 16464u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16460u, var_j1);
    var_i0 = var_p0;
    var_i1 = 16400u;
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i1 = var_p0;
    var_i2 = 16396u;
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p1 = var_i1;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B5;}
    var_i0 = 1u;
    var_l5 = var_i0;
    var_L7: 
      var_i0 = var_p0;
      var_i1 = var_l3;
      var_i2 = var_p1;
      var_i1 -= var_i2;
      var_i2 = var_l5;
      var_i3 = var_p1;
      var_i4 = var_l5;
      var_i3 += var_i4;
      var_i4 = var_l3;
      var_i3 = (u32)((s32)var_i3 > (s32)var_i4);
      var_i1 = var_i3 ? var_i1 : var_i2;
      var_l5 = var_i1;
      var_i2 = var_p1;
      var_i1 += var_i2;
      var_i2 = var_p0;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16396u);
      var_p2 = var_i2;
      var_i3 = var_p1;
      var_i4 = var_p2;
      var_i3 = var_i3 == var_i4;
      var_l3 = var_i3;
      var_i1 = var_i3 ? var_i1 : var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16396u, var_i1);
      var_i0 = var_l3;
      if (var_i0) {goto var_B8;}
      var_i0 = var_p2;
      var_p1 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16400u);
      var_l3 = var_i1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L7;}
      goto var_B5;
      var_B8:;
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {goto var_B5;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16392u);
    var_i1 = var_l5;
    var_i2 = 0u;
    var_i3 = var_p1;
    var_i2 -= var_i3;
    var_p1 = var_i2;
    var_i3 = var_p1;
    var_i4 = var_l5;
    var_i3 = (u32)((s32)var_i3 > (s32)var_i4);
    var_i1 = var_i3 ? var_i1 : var_i2;
    w2c_ThePixelsAreAlive_f664(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l4;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 1u;
  var_i1 -= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16464u, var_i1);
  var_B5:;
  var_i0 = var_l4;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73004(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4868752u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p0;
  var_i2 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f73003(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73005(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4868752u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p0;
  w2c_ThePixelsAreAlive_f73006(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73006(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = 16460u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 4919u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 16396u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l3 = var_i1;
    var_i2 = 1u;
    var_i1 -= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
    if (var_i0) {
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16392u);
      w2c_ThePixelsAreAlive_f54355(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p0;
    var_i1 = 4919u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16460u, var_i1);
    var_i0 = var_p0;
    var_i1 = 16464u;
    var_i0 += var_i1;
    var_i1 = 1u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    goto var_B1;
  }
  var_i0 = var_p0;
  var_i1 = 16464u;
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_B1:;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 14u;
  var_i1 >>= (var_i2 & 31);
  var_l2 = var_i1;
  var_i2 = 15u;
  var_i1 <<= (var_i2 & 31);
  var_i2 = var_l2;
  var_i3 = 4294967295u;
  var_i2 ^= var_i3;
  var_i1 += var_i2;
  var_l2 = var_i1;
  var_i2 = 12u;
  var_i1 >>= (var_i2 & 31);
  var_i2 = var_l2;
  var_i1 ^= var_i2;
  var_i2 = 5u;
  var_i1 *= var_i2;
  var_l2 = var_i1;
  var_i2 = 4u;
  var_i1 >>= (var_i2 & 31);
  var_i2 = var_l2;
  var_i1 ^= var_i2;
  var_i2 = 2057u;
  var_i1 *= var_i2;
  var_l2 = var_i1;
  var_i2 = 16u;
  var_i1 >>= (var_i2 & 31);
  var_i2 = var_l2;
  var_i1 ^= var_i2;
  var_i2 = 1023u;
  var_i1 &= var_i2;
  var_i2 = 4u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l2 = var_i0;
    var_i1 = var_l3;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i0 = var_p1;
    var_i1 = 4294950912u;
    var_i0 &= var_i1;
    var_l3 = var_i0;
    var_L7: 
      var_i0 = var_l3;
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B5;}
      var_i0 = var_l2;
      var_i1 = 4u;
      var_i0 += var_i1;
      var_l2 = var_i0;
      var_i1 = var_l4;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L7;}
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16468u);
  var_i2 = var_p1;
  var_i3 = 8u;
  var_i2 -= var_i3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i1 -= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16468u, var_i1);
  var_i0 = var_p1;
  var_i1 = 4u;
  var_i0 -= var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16476u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B4;
  var_B5:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f72963(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l2;
  w2c_ThePixelsAreAlive_f73012(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B4:;
  var_i0 = var_p0;
  var_i1 = 16464u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l2;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16460u, var_j1);
    var_i0 = var_p0;
    var_i1 = 16400u;
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i1 = var_p0;
    var_i2 = 16396u;
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l2 = var_i1;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B0;}
    var_i0 = 1u;
    var_p1 = var_i0;
    var_L9: 
      var_i0 = var_p0;
      var_i1 = var_l4;
      var_i2 = var_l2;
      var_i1 -= var_i2;
      var_i2 = var_p1;
      var_i3 = var_p1;
      var_i4 = var_l2;
      var_i3 += var_i4;
      var_i4 = var_l4;
      var_i3 = (u32)((s32)var_i3 > (s32)var_i4);
      var_i1 = var_i3 ? var_i1 : var_i2;
      var_p1 = var_i1;
      var_i2 = var_l2;
      var_i1 += var_i2;
      var_i2 = var_p0;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16396u);
      var_l3 = var_i2;
      var_i3 = var_l2;
      var_i4 = var_l3;
      var_i3 = var_i3 == var_i4;
      var_l4 = var_i3;
      var_i1 = var_i3 ? var_i1 : var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16396u, var_i1);
      var_i0 = var_l4;
      if (var_i0) {goto var_B10;}
      var_i0 = var_l3;
      var_l2 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16400u);
      var_l4 = var_i1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L9;}
      goto var_B0;
      var_B10:;
    var_i0 = var_l2;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {goto var_B0;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16392u);
    var_i1 = var_p1;
    var_i2 = 0u;
    var_i3 = var_l2;
    var_i2 -= var_i3;
    var_l2 = var_i2;
    var_i3 = var_p1;
    var_i4 = var_l2;
    var_i3 = (u32)((s32)var_i3 < (s32)var_i4);
    var_i1 = var_i3 ? var_i1 : var_i2;
    w2c_ThePixelsAreAlive_f664(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_i2 = 1u;
  var_i1 -= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16464u, var_i1);
  var_B0:;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73007(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 4868752u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p0;
  var_i2 = var_p1;
  var_i1 *= var_i2;
  var_p0 = var_i1;
  var_i2 = 8u;
  var_i0 = w2c_ThePixelsAreAlive_f73003(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = 0u;
    var_i2 = var_p0;
    var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73008(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868752u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p0;
  var_i2 = var_p1;
  var_i3 = 8u;
  var_i0 = w2c_ThePixelsAreAlive_f73009(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73009(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p2;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f73006(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 0u;
  goto var_Bfunc;
  var_B0:;
  var_i0 = var_p3;
  var_i1 = 8u;
  var_i2 = var_p3;
  var_i3 = 8u;
  var_i2 = var_i2 > var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l5 = var_i0;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p2;
    var_i2 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f73003(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i1 = 16460u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 4919u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 16396u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_l4;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l4 = var_i1;
    var_i2 = 1u;
    var_i1 -= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l4;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
    if (var_i0) {
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16392u);
      w2c_ThePixelsAreAlive_f54355(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p0;
    var_i1 = 4919u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16460u, var_i1);
    var_i0 = var_p0;
    var_i1 = 16464u;
    var_i0 += var_i1;
    var_i1 = 1u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    goto var_B2;
  }
  var_i0 = var_p0;
  var_i1 = 16464u;
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_i1 = var_p3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_B2:;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 14u;
  var_i1 >>= (var_i2 & 31);
  var_p3 = var_i1;
  var_i2 = 15u;
  var_i1 <<= (var_i2 & 31);
  var_i2 = var_p3;
  var_i3 = 4294967295u;
  var_i2 ^= var_i3;
  var_i1 += var_i2;
  var_p3 = var_i1;
  var_i2 = 12u;
  var_i1 >>= (var_i2 & 31);
  var_i2 = var_p3;
  var_i1 ^= var_i2;
  var_i2 = 5u;
  var_i1 *= var_i2;
  var_p3 = var_i1;
  var_i2 = 4u;
  var_i1 >>= (var_i2 & 31);
  var_i2 = var_p3;
  var_i1 ^= var_i2;
  var_i2 = 2057u;
  var_i1 *= var_i2;
  var_p3 = var_i1;
  var_i2 = 16u;
  var_i1 >>= (var_i2 & 31);
  var_i2 = var_p3;
  var_i1 ^= var_i2;
  var_i2 = 1023u;
  var_i1 &= var_i2;
  var_i2 = 4u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l8 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  if (var_i0) {
    var_i0 = var_p3;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l9 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p3 = var_i0;
    var_i1 = var_l4;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_i0 = var_p1;
    var_i1 = 4294950912u;
    var_i0 &= var_i1;
    var_l4 = var_i0;
    var_L9: 
      var_i0 = var_l4;
      var_i1 = var_p3;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B7;}
      var_i0 = var_p3;
      var_i1 = 4u;
      var_i0 += var_i1;
      var_p3 = var_i0;
      var_i1 = var_l6;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L9;}
  }
  var_i0 = var_p1;
  var_i1 = 8u;
  var_i0 -= var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i0 = var_p2;
  var_i1 = 4097u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B6;}
  var_i0 = var_p2;
  var_i1 = var_l5;
  var_i0 += var_i1;
  var_i1 = var_l5;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16476u);
  var_i3 = 237u;
  var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16468u);
  var_i2 = var_p2;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16468u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_l5;
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = 8u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l6;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p2;
  var_i5 = var_p3;
  var_i4 = var_i4 < var_i5;
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 4u;
  var_i0 -= var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16476u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16468u);
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i2 -= var_i3;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16468u, var_i1);
  goto var_B5;
  var_B7:;
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f72957(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l7 = var_i0;
  var_i0 = var_p2;
  var_i1 = 4097u;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = var_l5;
    var_i0 += var_i1;
    var_i1 = var_l5;
    var_i2 = var_p0;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16476u);
    var_i3 = 237u;
    var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i0;
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16468u);
    var_i2 = var_p2;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16468u, var_i1);
    var_i0 = var_p3;
    var_i1 = var_l5;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_i1 = 8u;
    var_i0 -= var_i1;
    var_l4 = var_i0;
    var_i1 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l4;
    var_i1 = var_p3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l6;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = var_l7;
    var_i4 = var_p2;
    var_i5 = var_l7;
    var_i4 = var_i4 < var_i5;
    var_i2 = var_i4 ? var_i2 : var_i3;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i1 = var_p1;
    w2c_ThePixelsAreAlive_f73006(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B5;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i2 = var_l5;
  var_i3 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f72965(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  if (var_i0) {goto var_B11;}
  var_i0 = var_p0;
  w2c_ThePixelsAreAlive_f73011(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p1;
  var_i2 = var_l5;
  var_i3 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f72965(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  var_i0 = 0u;
  var_p3 = var_i0;
  var_i0 = var_l8;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B11;}
  var_i0 = var_l9;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = var_p2;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_L12: 
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l4;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = var_p1;
      w2c_ThePixelsAreAlive_f73012(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B5;
    }
    var_i0 = var_p1;
    var_i1 = 4u;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i1 = var_p2;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L12;}
  var_B11:;
  var_i0 = var_p0;
  var_i1 = var_p3;
  w2c_ThePixelsAreAlive_f73012(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B5;
  var_B6:;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = var_l5;
  var_i0 = w2c_ThePixelsAreAlive_f73003(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  var_i4 = var_p2;
  var_i5 = var_p3;
  var_i4 = var_i4 < var_i5;
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 4u;
  var_i0 -= var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16476u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16468u);
  var_i2 = var_p3;
  var_i1 -= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16468u, var_i1);
  var_B5:;
  var_i0 = var_p0;
  var_i1 = 16464u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B14;}
  var_i0 = var_p3;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16460u, var_j1);
    var_i0 = var_p0;
    var_i1 = 16400u;
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i1 = var_p0;
    var_i2 = 16396u;
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p3 = var_i1;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B14;}
    var_i0 = 1u;
    var_p2 = var_i0;
    var_L16: 
      var_i0 = var_p0;
      var_i1 = var_l4;
      var_i2 = var_p3;
      var_i1 -= var_i2;
      var_i2 = var_p2;
      var_i3 = var_p2;
      var_i4 = var_p3;
      var_i3 += var_i4;
      var_i4 = var_l4;
      var_i3 = (u32)((s32)var_i3 > (s32)var_i4);
      var_i1 = var_i3 ? var_i1 : var_i2;
      var_p2 = var_i1;
      var_i2 = var_p3;
      var_i1 += var_i2;
      var_i2 = var_p0;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16396u);
      var_p1 = var_i2;
      var_i3 = var_p1;
      var_i4 = var_p3;
      var_i3 = var_i3 == var_i4;
      var_l4 = var_i3;
      var_i1 = var_i3 ? var_i1 : var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16396u, var_i1);
      var_i0 = var_l4;
      if (var_i0) {goto var_B17;}
      var_i0 = var_p1;
      var_p3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16400u);
      var_l4 = var_i1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L16;}
      goto var_B14;
      var_B17:;
    var_i0 = var_p3;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {goto var_B14;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16392u);
    var_i1 = var_p2;
    var_i2 = 0u;
    var_i3 = var_p3;
    var_i2 -= var_i3;
    var_p0 = var_i2;
    var_i3 = var_p0;
    var_i4 = var_p2;
    var_i3 = (u32)((s32)var_i3 > (s32)var_i4);
    var_i1 = var_i3 ? var_i1 : var_i2;
    w2c_ThePixelsAreAlive_f664(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l6;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_i2 = 1u;
  var_i1 -= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16464u, var_i1);
  var_B14:;
  var_i0 = var_l6;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73010(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868752u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p0;
  var_i2 = var_p1;
  var_i3 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f73009(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73011(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 16384u;
  var_i1 = 16384u;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16476u);
  var_i3 = 262u;
  var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l1;
  var_i2 = 16384u;
  var_i0 = w2c_ThePixelsAreAlive_f72958(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_l1;
  var_i2 = 14u;
  var_i1 >>= (var_i2 & 31);
  var_l1 = var_i1;
  var_i2 = 15u;
  var_i1 <<= (var_i2 & 31);
  var_i2 = var_l1;
  var_i3 = 4294967295u;
  var_i2 ^= var_i3;
  var_i1 += var_i2;
  var_l1 = var_i1;
  var_i2 = 12u;
  var_i1 >>= (var_i2 & 31);
  var_i2 = var_l1;
  var_i1 ^= var_i2;
  var_i2 = 5u;
  var_i1 *= var_i2;
  var_l1 = var_i1;
  var_i2 = 4u;
  var_i1 >>= (var_i2 & 31);
  var_i2 = var_l1;
  var_i1 ^= var_i2;
  var_i2 = 2057u;
  var_i1 *= var_i2;
  var_l1 = var_i1;
  var_i2 = 16u;
  var_i1 >>= (var_i2 & 31);
  var_i2 = var_l1;
  var_i1 ^= var_i2;
  var_i2 = 1023u;
  var_i1 &= var_i2;
  var_i2 = 4u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l1 = var_i0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_i0 = var_l1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i1 = 1u;
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_l1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
  var_i2 = 1u;
  var_i1 >>= (var_i2 & 31);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = var_l2;
    w2c_ThePixelsAreAlive_f512(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l4;
  var_i1 = var_l6;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 16472u;
  var_i0 += var_i1;
  var_p0 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 16384u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73012(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = 1u;
  var_l2 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i1 = 1u;
  var_i0 &= var_i1;
  if (var_i0) {
    var_i0 = var_l4;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_i1 = 4294967292u;
    var_i0 &= var_i1;
    var_i1 = var_l3;
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 4294967293u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B0;}
  }
  var_i0 = 0u;
  var_l2 = var_i0;
  var_B0:;
  var_i0 = var_l2;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    w2c_ThePixelsAreAlive_f72959(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16476u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = 14u;
    var_i1 >>= (var_i2 & 31);
    var_l2 = var_i1;
    var_i2 = 15u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = var_l2;
    var_i3 = 4294967295u;
    var_i2 ^= var_i3;
    var_i1 += var_i2;
    var_l2 = var_i1;
    var_i2 = 12u;
    var_i1 >>= (var_i2 & 31);
    var_i2 = var_l2;
    var_i1 ^= var_i2;
    var_i2 = 5u;
    var_i1 *= var_i2;
    var_l2 = var_i1;
    var_i2 = 4u;
    var_i1 >>= (var_i2 & 31);
    var_i2 = var_l2;
    var_i1 ^= var_i2;
    var_i2 = 2057u;
    var_i1 *= var_i2;
    var_l2 = var_i1;
    var_i2 = 16u;
    var_i1 >>= (var_i2 & 31);
    var_i2 = var_l2;
    var_i1 ^= var_i2;
    var_i2 = 1023u;
    var_i1 &= var_i2;
    var_i2 = 4u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l2 = var_i0;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_l3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = 1u;
    var_i1 -= var_i2;
    var_l3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p1;
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_i2 = var_l3;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = 16472u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = 16384u;
    var_i1 -= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73013(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 112u;
  var_i0 -= var_i1;
  var_l1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l1;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = 177643u;
  var_i2 = var_l1;
  w2c_ThePixelsAreAlive_f526(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 108u, var_i1);
  var_i0 = var_l1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_i1);
  var_i0 = var_l1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_j1);
  var_i0 = var_l1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
  var_i0 = var_l1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_l1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_i1);
  var_i0 = var_l1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u, var_j1);
  var_i0 = var_l1;
  var_j1 = 4ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_j1);
  var_i0 = var_l1;
  var_j1 = 18446744069414584352ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_j1);
  var_i0 = var_l1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
  var_i0 = var_l1;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_i1);
  var_i0 = var_l1;
  var_i1 = var_l1;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i2 = var_l1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_i3 = var_l1;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 36u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_l1;
  var_i1 = 48u;
  var_i0 += var_i1;
  w2c_ThePixelsAreAlive_f73201(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_i1 = var_l1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l1;
  var_i1 = 112u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = 0u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73014(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 112u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = 177572u;
  var_i2 = var_p1;
  w2c_ThePixelsAreAlive_f526(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 108u, var_i1);
  var_i0 = var_p1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_i1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_j1);
  var_i0 = var_p1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
  var_i0 = var_p1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_p1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_i1);
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u, var_j1);
  var_i0 = var_p1;
  var_j1 = 4ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_j1);
  var_i0 = var_p1;
  var_j1 = 18446744069414584353ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_j1);
  var_i0 = var_p1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
  var_i0 = var_p1;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p1;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_i3 = var_p1;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 36u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_p1;
  var_i1 = 48u;
  var_i0 += var_i1;
  w2c_ThePixelsAreAlive_f73201(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = 112u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = 0u;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73015(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = 177707u;
  var_i2 = 0u;
  w2c_ThePixelsAreAlive_f526(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_i1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_j1);
  var_i0 = var_p0;
  var_j1 = 4ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_j1);
  var_i0 = var_p0;
  var_j1 = 18446744069414584354ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_j1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p0;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 20u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_p0;
  var_i1 = 32u;
  var_i0 += var_i1;
  w2c_ThePixelsAreAlive_f73201(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73016(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 112u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i2 = var_p1;
  var_i1 *= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = 177507u;
  var_i2 = var_l2;
  w2c_ThePixelsAreAlive_f526(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 108u, var_i1);
  var_i0 = var_l2;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_i1);
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_j1);
  var_i0 = var_l2;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
  var_i0 = var_l2;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_l2;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_i1);
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u, var_j1);
  var_i0 = var_l2;
  var_j1 = 4ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_j1);
  var_i0 = var_l2;
  var_j1 = 18446744069414584355ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_j1);
  var_i0 = var_l2;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
  var_i0 = var_l2;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_i1);
  var_i0 = var_l2;
  var_i1 = var_l2;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_i3 = var_l2;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 36u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_l2;
  var_i1 = 48u;
  var_i0 += var_i1;
  w2c_ThePixelsAreAlive_f73201(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l2;
  var_i1 = 112u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = 0u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73017(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 112u;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = 177441u;
  var_i2 = var_p0;
  w2c_ThePixelsAreAlive_f526(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 108u, var_i1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_j1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u, var_j1);
  var_i0 = var_p0;
  var_j1 = 4ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_j1);
  var_i0 = var_p0;
  var_j1 = 18446744069414584356ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_j1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_i3 = var_p0;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 36u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_p0;
  var_i1 = 48u;
  var_i0 += var_i1;
  w2c_ThePixelsAreAlive_f73201(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 112u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = 0u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73018(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 112u;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = 177368u;
  var_i2 = var_p0;
  w2c_ThePixelsAreAlive_f526(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 108u, var_i1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_j1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u, var_j1);
  var_i0 = var_p0;
  var_j1 = 4ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_j1);
  var_i0 = var_p0;
  var_j1 = 18446744069414584357ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_j1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_i3 = var_p0;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 36u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_p0;
  var_i1 = 48u;
  var_i0 += var_i1;
  w2c_ThePixelsAreAlive_f73201(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 112u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = 0u;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73019(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7) {
  u32 var_l10 = 0;
  u64 var_l8 = 0, var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1, var_j2;
  var_i0 = var_p6;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l8 = var_j1;
  var_j2 = 10000000ull;
  var_j1 = I64_DIV_S(var_j1, var_j2);
  var_j2 = 60ull;
  var_j1 = I64_REM_S(var_j1, var_j2);
  i64_store32_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p5;
  var_j1 = var_l8;
  var_j2 = 600000000ull;
  var_j1 = I64_DIV_S(var_j1, var_j2);
  var_j2 = 60ull;
  var_j1 = I64_REM_S(var_j1, var_j2);
  i64_store32_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_j1 = var_l8;
  var_j2 = 36000000000ull;
  var_j1 = I64_DIV_S(var_j1, var_j2);
  var_i1 = (u32)(var_j1);
  var_i2 = 24u;
  var_i1 = I32_REM_S(var_i1, var_i2);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_j1 = var_l8;
  var_j2 = 864000000000ull;
  var_j1 = I64_DIV_S(var_j1, var_j2);
  var_l8 = var_j1;
  var_j2 = 400ull;
  var_j1 *= var_j2;
  var_j2 = 97ull;
  var_j1 += var_j2;
  var_j2 = 146097ull;
  var_j1 = I64_DIV_S(var_j1, var_j2);
  var_i1 = (u32)(var_j1);
  var_l10 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  var_p6 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 0u;
  var_p4 = var_i0;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_p5 = var_i0;
  var_i1 = 3559400u;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_p5;
  var_i1 = 3559392u;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_j1);
  var_i0 = var_p5;
  var_i1 = 3559384u;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_p5;
  var_i1 = 3559376u;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p5;
  var_i1 = 3559368u;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p5;
  var_i1 = 3559360u;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_j0 = var_l8;
  var_i1 = var_p6;
  var_i2 = 365u;
  var_i1 *= var_i2;
  var_i2 = var_l10;
  var_i3 = 16u;
  var_i2 <<= (var_i3 & 31);
  var_i3 = 16u;
  var_i2 = (u32)((s32)var_i2 >> (var_i3 & 31));
  var_l10 = var_i2;
  var_i3 = 400u;
  var_i2 = I32_DIV_S(var_i2, var_i3);
  var_i3 = 16u;
  var_i2 <<= (var_i3 & 31);
  var_i3 = 16u;
  var_i2 = (u32)((s32)var_i2 >> (var_i3 & 31));
  var_i1 += var_i2;
  var_i2 = var_l10;
  var_i3 = 4294967196u;
  var_i2 = I32_DIV_S(var_i2, var_i3);
  var_i3 = 16u;
  var_i2 <<= (var_i3 & 31);
  var_i3 = 16u;
  var_i2 = (u32)((s32)var_i2 >> (var_i3 & 31));
  var_i1 += var_i2;
  var_i2 = var_l10;
  var_i3 = 4u;
  var_i2 = I32_DIV_S(var_i2, var_i3);
  var_i3 = 16u;
  var_i2 <<= (var_i3 & 31);
  var_i3 = 16u;
  var_i2 = (u32)((s32)var_i2 >> (var_i3 & 31));
  var_i1 += var_i2;
  var_i2 = 365u;
  var_i1 -= var_i2;
  var_j1 = (u64)(s64)(s32)(var_i1);
  var_j0 -= var_j1;
  var_l8 = var_j0;
  var_i0 = var_p6;
  var_i1 = 3u;
  var_i0 &= var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p6;
  var_i1 = 16u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = 16u;
  var_i0 = (u32)((s32)var_i0 >> (var_i1 & 31));
  var_p6 = var_i0;
  var_i1 = 400u;
  var_i0 = I32_REM_S(var_i0, var_i1);
  var_l10 = var_i0;
  var_i0 = var_p6;
  var_i1 = 100u;
  var_i0 = I32_REM_S(var_i0, var_i1);
  var_i1 = 1u;
  var_i2 = var_l10;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p5;
  var_i1 = 29u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_B0:;
  var_j0 = 31ull;
  var_l9 = var_j0;
  var_j0 = var_l8;
  var_j1 = 31ull;
  var_i0 = (u64)((s64)var_j0 >= (s64)var_j1);
  if (var_i0) {
    var_L2: 
      var_j0 = var_l8;
      var_j1 = var_l9;
      var_j0 -= var_j1;
      var_l8 = var_j0;
      var_i1 = var_p5;
      var_i2 = var_p4;
      var_i3 = 1u;
      var_i2 += var_i3;
      var_p4 = var_i2;
      var_i3 = 12u;
      var_i2 = REM_U(var_i2, var_i3);
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_j1 = i64_load32_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_l9 = var_j1;
      var_i0 = (u64)((s64)var_j0 >= (s64)var_j1);
      if (var_i0) {goto var_L2;}
  }
  var_i0 = var_p2;
  var_i1 = var_p4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p3;
  var_j1 = var_l8;
  var_i1 = (u32)(var_j1);
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i1 = 12u;
  var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
  if (var_i0) {
    var_L4: 
      var_i0 = var_p1;
      var_i1 = var_p1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p2;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_p4 = var_i1;
      var_i2 = 12u;
      var_i1 -= var_i2;
      var_p5 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p4;
      var_i1 = 23u;
      var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
      if (var_i0) {goto var_L4;}
  }
  var_i0 = var_p2;
  var_i1 = var_p5;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p7;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j2 = 10000000ull;
  var_j1 = I64_REM_S(var_j1, var_j2);
  i64_store32_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73020(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  u64 var_j1;
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u64 w2c_ThePixelsAreAlive_f73021(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  u64 var_l1 = 0, var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0, var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f684(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l0;
  var_j0 = i64_load32_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l1 = var_j0;
  var_i0 = var_l0;
  var_j0 = i64_load32_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l2 = var_j0;
  var_i0 = var_l0;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_j0 = var_l2;
  var_j1 = 10000000ull;
  var_j0 *= var_j1;
  var_j1 = var_l1;
  var_j2 = 10ull;
  var_j1 *= var_j2;
  var_j0 += var_j1;
  var_j1 = 621355968000000000ull;
  var_j0 += var_j1;
  FUNC_EPILOGUE;
  return var_j0;
}


void w2c_ThePixelsAreAlive_f73022(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1, var_j2;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_j1 = (u64)(s64)(s32)(var_i1);
  var_j2 = 10000000ull;
  var_j1 *= var_j2;
  var_j2 = 621355968000000000ull;
  var_j1 += var_j2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73023(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1, var_j2;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j2 = 621355968000000000ull;
  var_j1 -= var_j2;
  var_j2 = 10000000ull;
  var_j1 = I64_DIV_S(var_j1, var_j2);
  i64_store32_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73024(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4868876u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73025(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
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
  var_i0 = var_p0;
  var_i1 = 78u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = 1u;
    var_l4 = var_i0;
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = 16u;
    var_i3 = 78u;
    var_i4 = 16u;
    var_i1 = w2c_ThePixelsAreAlive_f73268(instance, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l2;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_p1;
    var_i1 = var_l3;
    var_i2 = var_l5;
    var_i3 = var_l2;
    var_i4 = 12u;
    var_i3 += var_i4;
    w2c_ThePixelsAreAlive_f54383(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    goto var_B0;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 0u;
  var_B0:;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_l4;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73026(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73027(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_l3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = 16u;
    var_i3 = var_p2;
    var_i4 = 87u;
    var_i1 = w2c_ThePixelsAreAlive_f73268(instance, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_p0;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
    var_i3 = 1u;
    var_i2 <<= (var_i3 & 31);
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73028(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_l2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_l2;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_l2 = var_i1;
    var_i2 = 16u;
    var_i3 = var_p0;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 12u);
    var_i4 = 108u;
    var_i1 = w2c_ThePixelsAreAlive_f73268(instance, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_l2;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73029(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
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
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p2;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = 16u;
    var_i3 = var_p0;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 12u);
    var_i4 = 134u;
    var_i1 = w2c_ThePixelsAreAlive_f73268(instance, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_p1;
    var_i1 = var_p2;
    var_i2 = var_l4;
    var_i3 = var_l3;
    var_i4 = 12u;
    var_i3 += var_i4;
    w2c_ThePixelsAreAlive_f54383(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_p2 = var_i0;
    var_i0 = var_p0;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    goto var_B1;
  }
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_B1:;
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73030(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = w2c_ThePixelsAreAlive_f624(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  goto var_Bfunc;
  var_B1:;
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73031(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 144u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_L0: 
    var_i0 = var_l6;
    switch (var_i0) {
      case 0: goto var_B7;
      case 1: goto var_B8;
      case 2: goto var_B8;
      case 3: goto var_B4;
      case 4: goto var_B7;
      default: goto var_B2;
    }
    var_B8:;
    var_i0 = 0u;
    var_l4 = var_i0;
    var_i0 = var_p1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
    var_i0 = var_l3;
    var_i1 = 46u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B6;}
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_B7:;
    var_i0 = 0u;
    var_l4 = var_i0;
    var_i0 = var_p1;
    var_i0 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i1 = 48u;
    var_i0 -= var_i1;
    var_l5 = var_i0;
    var_i1 = 9u;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {goto var_B5;}
    var_i0 = var_p1;
    var_l3 = var_i0;
    var_L9: 
      var_i0 = var_l4;
      var_i1 = 10u;
      var_i0 *= var_i1;
      var_i1 = var_l5;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i0 = var_l3;
      var_i0 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
      var_l5 = var_i0;
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p1 = var_i0;
      var_l3 = var_i0;
      var_i0 = var_l5;
      var_i1 = 48u;
      var_i0 -= var_i1;
      var_l5 = var_i0;
      var_i1 = 10u;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_L9;}
    goto var_B3;
    var_B6:;
    var_i0 = var_l2;
    var_i1 = 366097u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l2;
    var_i1 = var_l3;
    var_i2 = 24u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = 24u;
    var_i1 = (u32)((s32)var_i1 >> (var_i2 & 31));
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l2;
    var_i1 = 48u;
    var_i0 += var_i1;
    var_i1 = 206872u;
    var_i2 = var_l2;
    w2c_ThePixelsAreAlive_f526(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 140u, var_i1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u, var_i1);
    var_i0 = var_l2;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_i1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u, var_i1);
    var_i0 = var_l2;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u, var_j1);
    var_i0 = var_l2;
    var_j1 = 1ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 108u, var_j1);
    var_i0 = var_l2;
    var_j1 = 18446744069414584361ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u, var_j1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_i1);
    var_i0 = var_l2;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 124u, var_i1);
    var_i0 = var_l2;
    var_i1 = var_l2;
    var_i2 = 48u;
    var_i1 += var_i2;
    var_i2 = var_l2;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    var_i3 = var_l2;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 68u);
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_i1);
    var_i0 = var_l2;
    var_i1 = 80u;
    var_i0 += var_i1;
    w2c_ThePixelsAreAlive_f73201(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u);
    if (var_i0) {goto var_B1;}
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 72u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B1;
    var_B5:;
    var_i0 = var_l3;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
    var_i0 = var_l2;
    var_i1 = 349790u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_l2;
    var_i1 = var_l3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
    var_i0 = var_l2;
    var_i1 = 48u;
    var_i0 += var_i1;
    var_i1 = 206872u;
    var_i2 = var_l2;
    var_i3 = 16u;
    var_i2 += var_i3;
    w2c_ThePixelsAreAlive_f526(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 140u, var_i1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u, var_i1);
    var_i0 = var_l2;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_i1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u, var_i1);
    var_i0 = var_l2;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u, var_j1);
    var_i0 = var_l2;
    var_j1 = 1ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 108u, var_j1);
    var_i0 = var_l2;
    var_j1 = 18446744069414584346ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u, var_j1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_i1);
    var_i0 = var_l2;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 124u, var_i1);
    var_i0 = var_l2;
    var_i1 = var_l2;
    var_i2 = 48u;
    var_i1 += var_i2;
    var_i2 = var_l2;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    var_i3 = var_l2;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 68u);
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_i1);
    var_i0 = var_l2;
    var_i1 = 80u;
    var_i0 += var_i1;
    w2c_ThePixelsAreAlive_f73201(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u);
    if (var_i0) {goto var_B1;}
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 72u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B1;
    var_B4:;
    var_i0 = 2u;
    var_l4 = var_i0;
    var_i0 = var_p1;
    var_i0 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i1 = 32u;
    var_i0 += var_i1;
    var_i1 = var_l3;
    var_i2 = var_l3;
    var_i3 = 65u;
    var_i2 -= var_i3;
    var_i3 = 255u;
    var_i2 &= var_i3;
    var_i3 = 26u;
    var_i2 = var_i2 < var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_i1 = 24u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = 24u;
    var_i0 = (u32)((s32)var_i0 >> (var_i1 & 31));
    var_l5 = var_i0;
    var_i1 = 97u;
    var_i0 -= var_i1;
    switch (var_i0) {
      case 0: goto var_B17;
      case 1: goto var_B16;
      case 2: goto var_B10;
      case 3: goto var_B10;
      case 4: goto var_B10;
      case 5: goto var_B15;
      case 6: goto var_B10;
      case 7: goto var_B10;
      case 8: goto var_B10;
      case 9: goto var_B10;
      case 10: goto var_B10;
      case 11: goto var_B10;
      case 12: goto var_B10;
      case 13: goto var_B10;
      case 14: goto var_B10;
      case 15: goto var_B14;
      case 16: goto var_B10;
      case 17: goto var_B10;
      case 18: goto var_B10;
      case 19: goto var_B10;
      case 20: goto var_B10;
      case 21: goto var_B10;
      case 22: goto var_B10;
      case 23: goto var_B11;
      default: goto var_B13;
    }
    var_B17:;
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i0 = 0u;
    var_l4 = var_i0;
    goto var_B12;
    var_B16:;
    var_i0 = 1u;
    var_l4 = var_i0;
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p1 = var_i0;
    goto var_B12;
    var_B15:;
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p1 = var_i0;
    goto var_B12;
    var_B14:;
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i0 = 3u;
    var_l4 = var_i0;
    goto var_B12;
    var_B13:;
    var_i0 = var_l5;
    if (var_i0) {goto var_B10;}
    var_B12:;
    var_i0 = var_p0;
    var_i1 = var_l4;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    goto var_B2;
    var_B11:;
    var_i0 = var_p0;
    var_i1 = 4u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    goto var_B1;
    var_B10:;
    var_i0 = var_l2;
    var_i1 = 294740u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
    var_i0 = var_l2;
    var_i1 = var_l3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
    var_i0 = var_l2;
    var_i1 = 48u;
    var_i0 += var_i1;
    var_i1 = 206872u;
    var_i2 = var_l2;
    var_i3 = 32u;
    var_i2 += var_i3;
    w2c_ThePixelsAreAlive_f526(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 140u, var_i1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u, var_i1);
    var_i0 = var_l2;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_i1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u, var_i1);
    var_i0 = var_l2;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u, var_j1);
    var_i0 = var_l2;
    var_j1 = 1ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 108u, var_j1);
    var_i0 = var_l2;
    var_j1 = 18446744069414584377ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u, var_j1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_i1);
    var_i0 = var_l2;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 124u, var_i1);
    var_i0 = var_l2;
    var_i1 = var_l2;
    var_i2 = 48u;
    var_i1 += var_i2;
    var_i2 = var_l2;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    var_i3 = var_l2;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 68u);
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_i1);
    var_i0 = var_l2;
    var_i1 = 80u;
    var_i0 += var_i1;
    w2c_ThePixelsAreAlive_f73201(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u);
    if (var_i0) {goto var_B1;}
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 72u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B1;
    var_B3:;
    var_i0 = var_p0;
    var_i1 = var_l6;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = var_l4;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_B2:;
    var_i0 = var_l6;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_i1 = 5u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L0;}
    var_B1:;
  var_i0 = var_l2;
  var_i1 = 144u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73032(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l3 = var_i1;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_l3 = var_i1;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_l3 = var_i1;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_l3 = var_i1;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = 0u;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_l2 = var_i1;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_l3 = var_i2;
  var_i1 = var_i1 == var_i2;
  if (var_i1) {goto var_B0;}
  var_B1:;
  var_i0 = var_l2;
  var_i1 = var_l3;
  var_i0 -= var_i1;
  var_i1 = 31u;
  var_i0 >>= (var_i1 & 31);
  var_B0:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73033(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = 1548u;
  var_i2 = 127650u;
  w2c_ThePixelsAreAlive_f54378(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73034(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i2 = 1548u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i0 = 0u;
  var_p0 = var_i0;
  var_L0: 
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i2 = 12u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p1;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i2 = 1u;
    var_i1 |= var_i2;
    var_i2 = 12u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p1;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i2 = 2u;
    var_i1 |= var_i2;
    var_i2 = 12u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p1;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i2 = 3u;
    var_i1 |= var_i2;
    var_i2 = 12u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p1;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i2 = 4u;
    var_i1 |= var_i2;
    var_i2 = 12u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p1;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i2 = 5u;
    var_i1 |= var_i2;
    var_i2 = 12u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p1;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i2 = 6u;
    var_i1 |= var_i2;
    var_i2 = 12u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p1;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i2 = 7u;
    var_i1 |= var_i2;
    var_i2 = 12u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p1;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_i1 = 128u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L0;}
  var_i0 = var_l2;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1544u, var_i1);
  var_i0 = var_l2;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1536u, var_i1);
  var_i0 = var_l2;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73035(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l2 = var_i0;
  var_i1 = 1u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 1u;
  var_i1 >>= (var_i2 & 31);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 4u;
    var_i0 += var_i1;
    w2c_ThePixelsAreAlive_f512(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l2;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73036(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  var_l5 = var_i0;
  var_i0 = var_l2;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l2;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_L1: 
    var_i0 = var_l2;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_l4;
    var_i1 = var_l3;
    var_i2 = 8u;
    var_i1 += var_i2;
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l4 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l5 = var_i0;
    var_i0 = var_l2;
    var_i1 = var_l4;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73037(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 1u;
  var_i3 = var_p0;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 128u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73038(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  var_l5 = var_i0;
  var_i0 = var_l2;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l2;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_L1: 
    var_i0 = var_l2;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_l4;
    var_i1 = var_l3;
    var_i2 = 8u;
    var_i1 += var_i2;
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l4 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l5 = var_i0;
    var_i0 = var_l2;
    var_i1 = var_l4;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73039(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = var_l3;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_L2: 
      var_i0 = var_l6;
      var_i1 = 4u;
      var_i0 -= var_i1;
      var_l6 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l3 = var_i0;
      var_i0 = var_l5;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_i0 = var_l5;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      var_i0 = var_p0;
      var_i1 = var_l3;
      var_i2 = var_l5;
      var_i3 = 8u;
      var_i2 += var_i3;
      var_i3 = var_l3;
      var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
      var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 52u);
      CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_l7 = var_i0;
      var_i1 = 19u;
      var_i2 = var_p0;
      var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
      var_i1 -= var_i2;
      var_i2 = var_p0;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
      var_i3 = var_p0;
      var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 20u);
      var_l8 = var_i3;
      var_i4 = 1u;
      var_i3 = var_i3 == var_i4;
      var_l3 = var_i3;
      var_i1 = var_i3 ? var_i1 : var_i2;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B0;}
      var_i0 = var_l7;
      if (var_i0) {
        var_i0 = var_p0;
        var_i1 = var_p0;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_i2 = var_l3;
        var_i0 = var_i2 ? var_i0 : var_i1;
        var_l3 = var_i0;
        var_i0 = var_p2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l4 = var_i0;
        var_L4: 
          var_i0 = var_l4;
          var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_i1 = var_l3;
          var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
          var_i0 = var_i0 != var_i1;
          var_l9 = var_i0;
          var_i0 = !(var_i0);
          if (var_i0) {
            var_i0 = var_l3;
            var_i1 = 1u;
            var_i0 += var_i1;
            var_l3 = var_i0;
            var_i0 = var_l4;
            var_i1 = 1u;
            var_i0 += var_i1;
            var_l4 = var_i0;
            var_i0 = var_l7;
            var_i1 = 1u;
            var_i0 -= var_i1;
            var_l7 = var_i0;
            if (var_i0) {goto var_L4;}
          }
        var_i0 = var_l9;
        if (var_i0) {goto var_B0;}
      }
      var_i0 = var_l8;
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i1 = var_p0;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
        w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l6;
      var_i1 = var_p1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L2;}
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_l4;
  var_i2 = var_l3;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_l3;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 19u;
    var_i2 = var_l3;
    var_i1 -= var_i2;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    goto var_B0;
  }
  var_i0 = var_p0;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_B0:;
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73040(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l3 = var_i0;
  var_i0 = !(var_i0);
  var_l5 = var_i0;
  var_i0 = var_l3;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l3;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_L1: 
    var_i0 = var_l3;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l3 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = var_l4;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 72u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l3;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l4 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l5 = var_i0;
    var_i0 = var_l3;
    var_i1 = var_l4;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l5;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73041(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = var_l2;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l2 = var_i0;
    var_L2: 
      var_i0 = var_l2;
      var_i1 = 4u;
      var_i0 -= var_i1;
      var_l2 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l3 = var_i0;
      var_i1 = var_p1;
      var_i2 = var_l3;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 76u);
      var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l3 = var_i0;
      if (var_i0) {goto var_B0;}
      var_i0 = var_l2;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L2;}
  }
  var_i0 = 0u;
  var_l3 = var_i0;
  var_B0:;
  var_i0 = var_l3;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73042(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  var_l6 = var_i0;
  var_i0 = var_l4;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l4;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_L1: 
    var_i0 = var_l4;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l4 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = var_p3;
    var_i4 = var_l5;
    var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
    var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 112u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t8, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l4;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l5 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l6 = var_i0;
    var_i0 = var_l4;
    var_i1 = var_l5;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l6;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73043(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  var_l4 = var_i0;
  var_i0 = var_l2;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l2;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_L1: 
    var_i0 = var_l2;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_l3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 116u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l3 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l4 = var_i0;
    var_i0 = var_l2;
    var_i1 = var_l3;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l4;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73044(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  var_l4 = var_i0;
  var_i0 = var_l2;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l2;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_L1: 
    var_i0 = var_l2;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_l3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 120u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l3 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l4 = var_i0;
    var_i0 = var_l2;
    var_i1 = var_l3;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l4;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73045(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l3 = var_i0;
  var_i0 = !(var_i0);
  var_l5 = var_i0;
  var_i0 = var_l3;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l3;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_L1: 
    var_i0 = var_l3;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l3 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = var_l4;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 128u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l3;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l4 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l5 = var_i0;
    var_i0 = var_l3;
    var_i1 = var_l4;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l5;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73046(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  var_l4 = var_i0;
  var_i0 = var_l2;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l2;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_L1: 
    var_i0 = var_l2;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_l3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 180u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l3 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l4 = var_i0;
    var_i0 = var_l2;
    var_i1 = var_l3;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l4;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73047(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l3 = var_i0;
  var_i0 = !(var_i0);
  var_l5 = var_i0;
  var_i0 = var_l3;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l3;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_L1: 
    var_i0 = var_l3;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l3 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = var_l4;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 136u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l3;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l4 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l5 = var_i0;
    var_i0 = var_l3;
    var_i1 = var_l4;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l5;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73048(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  var_l4 = var_i0;
  var_i0 = var_l2;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l2;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_L1: 
    var_i0 = var_l2;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_l3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 104u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l3 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l4 = var_i0;
    var_i0 = var_l2;
    var_i1 = var_l3;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l4;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73049(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l3 = var_i0;
  var_i0 = !(var_i0);
  var_l5 = var_i0;
  var_i0 = var_l3;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l3;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_L1: 
    var_i0 = var_l3;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l3 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = var_l4;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 140u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l3;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l4 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l5 = var_i0;
    var_i0 = var_l3;
    var_i1 = var_l4;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l5;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73050(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  var_l6 = var_i0;
  var_i0 = var_l4;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l4;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_L1: 
    var_i0 = var_l4;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l4 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = var_p3;
    var_i4 = var_l5;
    var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
    var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 148u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t8, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l4;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l5 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l6 = var_i0;
    var_i0 = var_l4;
    var_i1 = var_l5;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l6;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73051(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l3 = var_i0;
  var_i0 = !(var_i0);
  var_l5 = var_i0;
  var_i0 = var_l3;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l3;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_L1: 
    var_i0 = var_l3;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l3 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = var_l4;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 152u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l3;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l4 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l5 = var_i0;
    var_i0 = var_l3;
    var_i1 = var_l4;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l5;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73052(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l3;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_L1: 
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_i2 = 4u;
    var_i1 -= var_i2;
    var_l3 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l4 = var_i1;
    var_i2 = var_p2;
    var_i3 = var_l4;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 156u);
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    if (var_i0) {goto var_B0;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    if (var_i0) {goto var_B0;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    if (var_i0) {goto var_B0;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    if (var_i0) {goto var_B0;}
    var_i0 = var_l3;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73053(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l3 = var_i0;
  var_i0 = !(var_i0);
  var_l5 = var_i0;
  var_i0 = var_l3;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l3;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_L1: 
    var_i0 = var_l3;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l3 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = var_l4;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 108u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l3;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l4 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l5 = var_i0;
    var_i0 = var_l3;
    var_i1 = var_l4;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l5;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73054(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l6 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    goto var_B0;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l6;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_L2: 
    var_i0 = var_l6;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l6 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l8 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = var_p3;
    var_i4 = var_p4;
    var_i5 = var_p5;
    var_i6 = var_l8;
    var_i6 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i6));
    var_i6 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i6) + 168u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t11, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_l7;
    var_i0 |= var_i1;
    var_l7 = var_i0;
    var_i0 = var_l6;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L2;}
  var_B0:;
  var_i0 = var_l7;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73055(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l3 = var_i0;
  var_i0 = !(var_i0);
  var_l5 = var_i0;
  var_i0 = var_l3;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l3;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_L1: 
    var_i0 = var_l3;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l3 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = var_l4;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 160u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l3;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l4 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l5 = var_i0;
    var_i0 = var_l3;
    var_i1 = var_l4;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l5;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73056(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l5 = var_i0;
  var_i0 = !(var_i0);
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_L1: 
    var_i0 = var_l5;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l5 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = var_p3;
    var_i4 = var_p4;
    var_i5 = var_l6;
    var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5));
    var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5) + 164u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t9, var_i5, instance->w2c_0x5F_indirect_function_table.data[var_i5].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l5;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l6 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l7 = var_i0;
    var_i0 = var_l5;
    var_i1 = var_l6;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l7;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73057(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l2;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_L1: 
    var_i0 = var_l2;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 180u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l2;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L1;}
      goto var_B0;
    }
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 80u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_B0:;
  var_i0 = var_l3;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73058(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l2;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_L1: 
    var_i0 = var_l2;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 180u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l2;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L1;}
      goto var_B0;
    }
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 84u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_B0:;
  var_i0 = var_l3;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73059(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l2;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_L1: 
    var_i0 = var_l2;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 180u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l2;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L1;}
      goto var_B0;
    }
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 88u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_B0:;
  var_i0 = var_l3;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73060(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l2;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_L1: 
    var_i0 = var_l2;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l2 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 180u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l2;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L1;}
      goto var_B0;
    }
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i1 = var_p1;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 92u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_B0:;
  var_i0 = var_l3;
  FUNC_EPILOGUE;
  return var_i0;
}


u64 w2c_ThePixelsAreAlive_f73061(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  u64 var_l5 = 0;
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
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = var_l2;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l2 = var_i0;
    var_L3: 
      var_i0 = var_l2;
      var_i1 = 4u;
      var_i0 -= var_i1;
      var_l2 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l4 = var_i0;
      var_i1 = var_p1;
      var_i2 = var_l4;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 180u);
      var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      if (var_i0) {goto var_B1;}
      var_i0 = var_l2;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L3;}
  }
  var_i0 = var_l3;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f73020(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_j0;
  goto var_B0;
  var_B1:;
  var_i0 = var_l3;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l2 = var_i1;
  var_i2 = var_p1;
  var_i3 = var_l2;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 100u);
  var_j1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u64 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t21, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_B0:;
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_j0 = var_l5;
  FUNC_EPILOGUE;
  return var_j0;
}


u32 w2c_ThePixelsAreAlive_f73062(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  var_l6 = var_i0;
  var_i0 = var_l4;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_l4;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_L1: 
    var_i0 = var_l4;
    var_i1 = 4u;
    var_i0 -= var_i1;
    var_l4 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = var_p3;
    var_i4 = var_l5;
    var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
    var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t8, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l4;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l5 = var_i1;
    var_i0 = var_i0 == var_i1;
    var_l6 = var_i0;
    var_i0 = var_l4;
    var_i1 = var_l5;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l6;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73063(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u64 var_p3, u32 var_p4, u32 var_p5, u32 var_p6) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 0u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73064(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u64 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 0u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73065(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u64 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 0u;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73066(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = var_l3;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_L2: 
      var_i0 = var_l3;
      var_i1 = 4u;
      var_i0 -= var_i1;
      var_l3 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l4 = var_i0;
      var_i1 = var_p2;
      var_i2 = var_l4;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 180u);
      var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      if (var_i0) {goto var_B0;}
      var_i0 = var_l3;
      var_i1 = var_p1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L2;}
  }
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  goto var_Bfunc;
  var_B0:;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l3 = var_i1;
  var_i2 = var_p2;
  var_i3 = var_l3;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 44u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73067(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l3;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_l3;
  var_i2 = 40u;
  var_i1 += var_i2;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = 1u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_p2 = var_i0;
    var_i0 = var_p0;
    var_i1 = 275u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_p2;
    var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p2;
    var_i0 += var_i1;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = 19u;
      var_i2 = var_p2;
      var_i1 -= var_i2;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
      goto var_B0;
    }
    var_i0 = var_p0;
    var_i1 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    goto var_B0;
  }
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B3;}
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 126u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 4u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f73328(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 1u;
  var_i1 += var_i2;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = 1u;
  var_i2 -= var_i3;
  w2c_ThePixelsAreAlive_f73192(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B0;
  var_B3:;
  var_i0 = var_l3;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = 4871244u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f73125(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_l3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_i3 = var_l3;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 28u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_p1 = var_i3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_l3;
  var_i1 = 19u;
  var_i2 = var_l3;
  var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 27u);
  var_i1 -= var_i2;
  var_i2 = var_l3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_i3 = var_p1;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_i1);
  var_i0 = var_l3;
  var_i1 = 56u;
  var_i0 += var_i1;
  var_i1 = var_l3;
  var_i2 = 48u;
  var_i1 += var_i2;
  var_i2 = var_p0;
  w2c_ThePixelsAreAlive_f54372(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_l3;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73068(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f793(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  var_i1 = var_l2;
  var_i2 = 61440u;
  var_i1 &= var_i2;
  var_i2 = 16384u;
  var_i1 = var_i1 == var_i2;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73069(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f793(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  var_i1 = var_l2;
  var_i2 = 61440u;
  var_i1 &= var_i2;
  var_i2 = 16384u;
  var_i1 = var_i1 != var_i2;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73070(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f794(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  var_i1 = var_l2;
  var_i2 = 61440u;
  var_i1 &= var_i2;
  var_i2 = 40960u;
  var_i1 = var_i1 == var_i2;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73071(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f794(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_l2;
  var_i2 = 128u;
  var_i1 &= var_i2;
  var_i0 |= var_i1;
  var_i0 = !(var_i0);
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73072(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f793(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_j1 = 0ull;
  var_i2 = var_p1;
  var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
  var_i3 = var_p2;
  var_j1 = var_i3 ? var_j1 : var_j2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p1;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u64 w2c_ThePixelsAreAlive_f73073(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j0;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = 88u;
  var_i0 += var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f73020(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f793(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u);
    var_i1 = var_l2;
    w2c_ThePixelsAreAlive_f73022(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l2;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_i0 = var_p0;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_j0 = var_l3;
  FUNC_EPILOGUE;
  return var_j0;
}


u32 w2c_ThePixelsAreAlive_f73074(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = 73u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_l3;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p0;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l4 = var_i0;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = 19u;
    var_i2 = var_p0;
    var_i1 -= var_i2;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    goto var_B2;
  }
  var_i0 = var_l3;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l4;
  var_i1 = 2u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_B2:;
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_i1;
  var_i2 = var_l4;
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p0 = var_i0;
  goto var_B0;
  var_B1:;
  var_i0 = var_l3;
  var_i1 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_i1;
  var_i2 = var_l3;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  var_l4 = var_i2;
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p0 = var_i0;
  var_i0 = var_l4;
  var_i1 = 2u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = var_l3;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l4 = var_i0;
  var_B0:;
  var_i0 = var_l3;
  var_i1 = var_l7;
  var_i2 = var_l4;
  var_i3 = 255u;
  var_i2 &= var_i3;
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_l5 = var_i2;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = 19u;
  var_i2 = var_l3;
  var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
  var_l9 = var_i2;
  var_i1 -= var_i2;
  var_p1 = var_i1;
  var_i2 = var_l3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_l8 = var_i2;
  var_i3 = var_l5;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_p0;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_l6;
    var_i1 = var_p0;
    var_i2 = 4294967295u;
    var_i1 ^= var_i2;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i0 = var_l6;
    var_i1 = var_p0;
    var_i0 -= var_i1;
    var_i1 = 3u;
    var_i0 &= var_i1;
    var_l5 = var_i0;
    if (var_i0) {
      var_i0 = 0u;
      var_p1 = var_i0;
      var_L7: 
        var_i0 = var_p0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i1 = 92u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {
          var_i0 = var_p0;
          var_i1 = 47u;
          i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        }
        var_i0 = var_p0;
        var_i1 = 1u;
        var_i0 += var_i1;
        var_p0 = var_i0;
        var_i0 = var_p1;
        var_i1 = 1u;
        var_i0 += var_i1;
        var_p1 = var_i0;
        var_i1 = var_l5;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L7;}
    }
    var_i0 = var_l4;
    var_i1 = 3u;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {
      var_L10: 
        var_i0 = var_p0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i1 = 92u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {
          var_i0 = var_p0;
          var_i1 = 47u;
          i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        }
        var_i0 = var_p0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
        var_i1 = 92u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {
          var_i0 = var_p0;
          var_i1 = 47u;
          i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u, var_i1);
        }
        var_i0 = var_p0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
        var_i1 = 92u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {
          var_i0 = var_p0;
          var_i1 = 47u;
          i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u, var_i1);
        }
        var_i0 = var_p0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 3u);
        var_i1 = 92u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {
          var_i0 = var_p0;
          var_i1 = 47u;
          i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 3u, var_i1);
        }
        var_i0 = var_p0;
        var_i1 = 4u;
        var_i0 += var_i1;
        var_p0 = var_i0;
        var_i1 = var_l6;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L10;}
    }
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l8 = var_i0;
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = var_l3;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_l4 = var_i0;
    var_i0 = 19u;
    var_i1 = var_l3;
    var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 19u);
    var_l9 = var_i1;
    var_i0 -= var_i1;
  } else {
    var_i0 = var_p1;
  }
  var_i1 = var_l8;
  var_i2 = var_l4;
  var_i3 = 255u;
  var_i2 &= var_i3;
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_p0 = var_i2;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l10 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l8;
    var_p1 = var_i0;
    goto var_B4;
  }
  var_i0 = var_l3;
  var_i1 = var_l7;
  var_i2 = var_p0;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l6 = var_i0;
  var_i0 = var_l10;
  var_p1 = var_i0;
  var_L17: 
    var_i0 = var_l6;
    var_i1 = var_p1;
    var_i2 = 1u;
    var_i1 -= var_i2;
    var_p0 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i1 = 92u;
    var_i0 = var_i0 != var_i1;
    var_i1 = var_l5;
    var_i2 = 47u;
    var_i1 = var_i1 != var_i2;
    var_i0 &= var_i1;
    if (var_i0) {goto var_B16;}
    var_i0 = var_p0;
    var_p1 = var_i0;
    var_i0 = var_p0;
    if (var_i0) {goto var_L17;}
  var_i0 = 0u;
  var_p1 = var_i0;
  var_B16:;
  var_i0 = var_p1;
  var_i1 = var_l10;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_l8;
    var_p1 = var_i0;
    goto var_B4;
  }
  var_i0 = var_l4;
  var_i1 = 255u;
  var_i0 &= var_i1;
  var_i1 = 2u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = var_l8;
    var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = var_l3;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  } else {
    var_i0 = var_l4;
  }
  var_i1 = 255u;
  var_i0 &= var_i1;
  var_p0 = var_i0;
  var_i0 = 1u;
  var_l4 = var_i0;
  var_i0 = var_l3;
  var_i1 = var_l7;
  var_i2 = var_p0;
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = 19u;
    var_i2 = var_p1;
    var_i1 -= var_i2;
    var_l9 = var_i1;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_p1 = var_i0;
    goto var_B4;
  }
  var_i0 = var_l3;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l3;
  var_i0 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u);
  var_l9 = var_i0;
  var_i0 = var_p0;
  var_l4 = var_i0;
  var_B4:;
  var_i0 = 0u;
  var_l5 = var_i0;
  var_i0 = 19u;
  var_i1 = var_l9;
  var_i2 = 24u;
  var_i1 <<= (var_i2 & 31);
  var_i2 = 24u;
  var_i1 = (u32)((s32)var_i1 >> (var_i2 & 31));
  var_i0 -= var_i1;
  var_i1 = var_p1;
  var_i2 = var_l4;
  var_i3 = 255u;
  var_i2 &= var_i3;
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_p0 = var_i2;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l6 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B21;}
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p0;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p1 = var_i0;
  var_i0 = var_l6;
  var_p0 = var_i0;
  var_L22: 
    var_i0 = var_p1;
    var_i1 = var_p0;
    var_i2 = 1u;
    var_i1 -= var_i2;
    var_p0 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 47u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      if (var_i0) {goto var_L22;}
      goto var_B21;
    }
  var_i0 = var_p0;
  var_i1 = var_l6;
  var_i0 = var_i0 < var_i1;
  var_l5 = var_i0;
  var_i0 = var_p2;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l4 = var_i0;
  var_i1 = 2u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p2;
    var_i1 = 275u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    var_i0 = 1u;
    var_l4 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_l7 = var_i2;
  var_i3 = var_l4;
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_l6 = var_i3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_l5 = var_i1;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = 19u;
    var_i2 = var_p2;
    var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
    var_i1 -= var_i2;
    var_i2 = var_p2;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
    var_i3 = var_l6;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_i0 += var_i1;
    var_i1 = var_p1;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {goto var_B26;}
  }
  var_i0 = var_l4;
  switch (var_i0) {
    case 0: goto var_B29;
    case 1: goto var_B30;
    default: goto var_B28;
  }
  var_B30:;
  var_i0 = var_p2;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  goto var_B28;
  var_B29:;
  var_i0 = var_l7;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_B28:;
  var_i0 = var_p2;
  var_i1 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_i0;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B25;
  var_B26:;
  var_i0 = var_l5;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f507(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B25:;
  var_i0 = var_p0;
  var_i1 = var_l5;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p1 = var_i0;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 19u;
    var_i2 = var_p0;
    var_i1 -= var_i2;
    var_l5 = var_i1;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_p0 = var_i0;
    goto var_B31;
  }
  var_i0 = var_p2;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p2;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u);
  var_l5 = var_i0;
  var_B31:;
  var_i0 = 19u;
  var_i1 = var_l5;
  var_i2 = 24u;
  var_i1 <<= (var_i2 & 31);
  var_i2 = 24u;
  var_i1 = (u32)((s32)var_i1 >> (var_i2 & 31));
  var_i0 -= var_i1;
  var_i1 = var_p0;
  var_i2 = var_p1;
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = 19u;
  var_i2 = var_l3;
  var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
  var_i1 -= var_i2;
  var_i2 = var_l3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_i3 = var_l3;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 20u);
  var_l4 = var_i3;
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i0 = var_i0 < var_i1;
  var_l5 = var_i0;
  var_B21:;
  var_i0 = var_l4;
  var_i1 = 255u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l3;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73075(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p1;
  var_i1 = 47u;
  var_i0 = w2c_ThePixelsAreAlive_f40348(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
  } else {
    var_i0 = var_p1;
    var_i1 = 92u;
    var_i0 = w2c_ThePixelsAreAlive_f40348(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i1 = 1u;
  var_i0 += var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73076(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j0, var_j1, var_j2, var_j3;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_j1 = 0ull;
  var_i0 = (u64)((s64)var_j0 < (s64)var_j1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
    var_i0 = var_p0;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
    var_i0 = var_p0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_j1);
    var_i0 = var_p0;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
    var_i0 = var_p0;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_p0;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p0;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_p0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_j1);
    var_i0 = var_p0;
    var_j1 = 1ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_j1);
    var_i0 = var_p0;
    var_j1 = 18446744069414584454ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_j1);
    var_i0 = var_p0;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p0;
    var_i1 = 280821u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f73201(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_j0;
  }
  var_i0 = var_p1;
  var_j1 = var_l3;
  var_i1 = (u32)(var_j1);
  var_j2 = var_l3;
  var_j3 = 32ull;
  var_j2 >>= (var_j3 & 63);
  var_i2 = (u32)(var_j2);
  var_i0 = w2c_env_0x5F_syscall_truncate64(instance->w2c_env_instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f553(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  var_i0 = !(var_i0);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73077(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 0u;
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_l3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f794(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = var_l3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
    var_p0 = var_i1;
    var_i2 = 4294967149u;
    var_i1 &= var_i2;
    var_i2 = var_p0;
    var_i3 = 128u;
    var_i2 |= var_i3;
    var_i3 = var_p2;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_i0 = w2c_ThePixelsAreAlive_f795(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    var_p0 = var_i0;
  }
  var_i0 = var_l3;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73078(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 180u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = var_l2;
  } else {
    var_i0 = var_p1;
    var_i1 = 44851u;
    var_i0 = w2c_ThePixelsAreAlive_f698(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    if (var_i0) {
      var_i0 = var_p0;
      w2c_ThePixelsAreAlive_f492(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p0;
    var_i1 = 0u;
    var_i0 = var_i0 != var_i1;
  }
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73079(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p1;
  var_i1 = 493u;
  var_i0 = w2c_ThePixelsAreAlive_f815(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    var_p0 = var_i0;
    goto var_B0;
  }
  var_i0 = 4073088u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  switch (var_i0) {
    case 0: goto var_B0;
    case 1: goto var_B3;
    case 2: goto var_B7;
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
    case 13: goto var_B3;
    case 14: goto var_B3;
    case 15: goto var_B3;
    case 16: goto var_B3;
    case 17: goto var_B3;
    case 18: goto var_B3;
    case 19: goto var_B3;
    case 20: goto var_B5;
    default: goto var_B8;
  }
  var_B8:;
  var_i0 = var_p0;
  var_i1 = 63u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B7;
    case 1: goto var_B3;
    case 2: goto var_B3;
    case 3: goto var_B3;
    case 4: goto var_B3;
    case 5: goto var_B3;
    case 6: goto var_B3;
    case 7: goto var_B3;
    case 8: goto var_B3;
    case 9: goto var_B3;
    case 10: goto var_B3;
    case 11: goto var_B3;
    case 12: goto var_B6;
    default: goto var_B4;
  }
  var_B7:;
  var_i0 = 9u;
  var_p0 = var_i0;
  goto var_B0;
  var_B6:;
  var_i0 = 10u;
  var_p0 = var_i0;
  goto var_B0;
  var_B5:;
  var_i0 = 7u;
  var_p0 = var_i0;
  goto var_B0;
  var_B4:;
  var_i0 = var_p0;
  var_i1 = 44u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B2;}
  var_B3:;
  var_i0 = 14u;
  var_p0 = var_i0;
  goto var_B0;
  var_B2:;
  var_i0 = 1u;
  var_p0 = var_i0;
  var_B0:;
  var_i0 = var_p1;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_i0 = var_l2;
  var_i0 = !(var_i0);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73080(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i0 = w2c_env_0x5F_syscall_symlink(instance->w2c_env_instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f553(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    var_p1 = var_i0;
    goto var_B0;
  }
  var_i0 = 4073088u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  switch (var_i0) {
    case 0: goto var_B0;
    case 1: goto var_B3;
    case 2: goto var_B7;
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
    case 13: goto var_B3;
    case 14: goto var_B3;
    case 15: goto var_B3;
    case 16: goto var_B3;
    case 17: goto var_B3;
    case 18: goto var_B3;
    case 19: goto var_B3;
    case 20: goto var_B5;
    default: goto var_B8;
  }
  var_B8:;
  var_i0 = var_p1;
  var_i1 = 63u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B7;
    case 1: goto var_B3;
    case 2: goto var_B3;
    case 3: goto var_B3;
    case 4: goto var_B3;
    case 5: goto var_B3;
    case 6: goto var_B3;
    case 7: goto var_B3;
    case 8: goto var_B3;
    case 9: goto var_B3;
    case 10: goto var_B3;
    case 11: goto var_B3;
    case 12: goto var_B6;
    default: goto var_B4;
  }
  var_B7:;
  var_i0 = 9u;
  var_p1 = var_i0;
  goto var_B0;
  var_B6:;
  var_i0 = 10u;
  var_p1 = var_i0;
  goto var_B0;
  var_B5:;
  var_i0 = 7u;
  var_p1 = var_i0;
  goto var_B0;
  var_B4:;
  var_i0 = var_p1;
  var_i1 = 44u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B2;}
  var_B3:;
  var_i0 = 14u;
  var_p1 = var_i0;
  goto var_B0;
  var_B2:;
  var_i0 = 1u;
  var_p1 = var_i0;
  var_B0:;
  var_i0 = var_p2;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73081(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 1104u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 80u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f796(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B0;
  }
  var_i0 = var_p2;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 92u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B2;}
  var_i0 = var_l3;
  var_i1 = 1096u;
  var_i0 += var_i1;
  var_j1 = 4294967296ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l3;
  var_j1 = 322122547200ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1088u, var_j1);
  var_i0 = var_l3;
  var_j1 = 322122547200ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1080u, var_j1);
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1076u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_l3;
  var_i3 = 1080u;
  var_i2 += var_i3;
  var_i3 = 0u;
  var_i4 = var_l3;
  var_i5 = 1076u;
  var_i4 += var_i5;
  var_i5 = 0u;
  var_i6 = var_p0;
  var_i6 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i6));
  var_i6 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i6) + 168u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t11, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1080u);
  var_l8 = var_i0;
  if (var_i0) {
    var_L4: 
      var_i0 = var_l6;
      var_i1 = 31u;
      var_i0 &= var_i1;
      var_l7 = var_i0;
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1088u);
      var_i1 = var_l6;
      var_i2 = 3u;
      var_i1 >>= (var_i2 & 31);
      var_i2 = 536870908u;
      var_i1 &= var_i2;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l9 = var_i0;
      var_i0 = 0u;
      var_p2 = var_i0;
      var_L5: 
        var_i0 = var_l9;
        var_i1 = var_l7;
        var_i2 = 1088u;
        var_i1 *= var_i2;
        var_i0 += var_i1;
        var_l4 = var_i0;
        var_i1 = var_p2;
        var_i0 += var_i1;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_p2;
          var_l5 = var_i0;
          goto var_B6;
        }
        var_i0 = var_l4;
        var_i1 = var_p2;
        var_i2 = 1u;
        var_i1 += var_i2;
        var_l5 = var_i1;
        var_i0 += var_i1;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B6;}
        var_i0 = var_l4;
        var_i1 = var_p2;
        var_i2 = 2u;
        var_i1 += var_i2;
        var_l5 = var_i1;
        var_i0 += var_i1;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B6;}
        var_i0 = var_l4;
        var_i1 = var_p2;
        var_i2 = 3u;
        var_i1 += var_i2;
        var_l5 = var_i1;
        var_i0 += var_i1;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B6;}
        var_i0 = var_l4;
        var_i1 = var_p2;
        var_i2 = 4u;
        var_i1 += var_i2;
        var_l5 = var_i1;
        var_i0 += var_i1;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B6;}
        var_i0 = 1040u;
        var_l5 = var_i0;
        var_i0 = var_p2;
        var_i1 = 5u;
        var_i0 += var_i1;
        var_p2 = var_i0;
        var_i1 = 1040u;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L5;}
        var_B6:;
      var_i0 = var_l3;
      var_i1 = var_l5;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
      var_i0 = var_l3;
      var_i1 = var_l4;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l3;
      var_i1 = 8u;
      var_i0 += var_i1;
      var_i1 = var_l3;
      var_i0 = w2c_ThePixelsAreAlive_f73136(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l5 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u);
      var_p2 = var_i0;
      if (var_i0) {
        var_i0 = var_p2;
        var_i1 = var_l5;
        var_i2 = 1u;
        var_i3 = var_p2;
        var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
        var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 128u);
        var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
        wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 8u;
      var_i0 += var_i1;
      w2c_ThePixelsAreAlive_f73152(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l6;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l6 = var_i0;
      var_i1 = var_l8;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L4;}
  }
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1096u);
  if (var_i0) {
    var_i0 = 0u;
    var_p2 = var_i0;
    var_L10: 
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1088u);
      var_l4 = var_i0;
      var_i1 = var_p2;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_l5 = var_i1;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      if (var_i0) {
        var_i0 = var_l3;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1084u);
        var_l4 = var_i0;
        var_i0 = var_l7;
        var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i1 = var_l4;
        w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = var_l3;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1088u);
      } else {
        var_i0 = var_l4;
      }
      var_i1 = var_l5;
      var_i0 += var_i1;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p2 = var_i0;
      var_i1 = var_l3;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 1096u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_L10;}
  }
  var_i0 = var_l3;
  var_i1 = 1088u;
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1088u);
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B12;}
  var_i0 = var_l3;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1100u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  if (var_i0) {goto var_B12;}
  var_i0 = var_l4;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 1092u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B12:;
  var_i0 = var_l3;
  var_j1 = 4294967296ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1096u, var_j1);
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1088u, var_i1);
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1080u, var_i1);
  var_i0 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B2:;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 92u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f796(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B0;
  }
  var_i0 = var_p1;
  var_i0 = w2c_env_0x5F_syscall_rmdir(instance->w2c_env_instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f553(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_i1 = 1104u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  var_i0 = !(var_i0);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73082(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0, 
      var_l11 = 0, var_l12 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = instance->w2c_g0;
  var_i1 = 4112u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l11 = var_i0;
  var_i0 = instance->w2c_g0;
  var_i1 = 8208u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4073088u;
    var_i1 = 28u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    goto var_B1;
  }
  var_i0 = var_l4;
  var_i1 = 4097u;
  var_i0 = w2c_ThePixelsAreAlive_f464(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4073088u;
    var_i1 = 44u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    goto var_B1;
  }
  var_i0 = var_p1;
  var_i1 = 4095u;
  var_i0 = var_i0 > var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = 4096u;
  var_i1 = var_p1;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  var_i1 = var_l3;
  var_i2 = 4096u;
  var_i1 += var_i2;
  var_i0 += var_i1;
  var_i1 = var_l4;
  var_i2 = var_p1;
  var_i3 = 1u;
  var_i2 += var_i3;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 0u;
  var_l4 = var_i0;
  var_L5: 
    var_i0 = var_l3;
    var_i1 = 4096u;
    var_i0 += var_i1;
    var_i1 = var_p0;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 47u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = 1u;
      var_l4 = var_i0;
      var_i0 = var_p0;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p1 = var_i0;
      var_i1 = var_l3;
      var_i2 = 4096u;
      var_i1 += var_i2;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = var_l3;
      var_i1 = 47u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = 0u;
      var_l8 = var_i0;
      var_i0 = var_l5;
      var_i1 = 47u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B7;}
      var_i0 = var_p0;
      var_i1 = var_l3;
      var_i0 += var_i1;
      var_i1 = 4098u;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 47u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B7;}
      var_i0 = var_l3;
      var_i1 = 47u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u, var_i1);
      var_i0 = 2u;
      var_l4 = var_i0;
      goto var_B7;
    }
    var_i0 = var_p1;
    var_i1 = 47u;
    var_i0 = w2c_ThePixelsAreAlive_f498(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p1;
    var_i0 -= var_i1;
    var_l7 = var_i0;
    var_i1 = var_l5;
    var_i0 |= var_i1;
    if (var_i0) {
      var_i0 = var_l7;
      var_i1 = 1u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B12;}
      var_i0 = var_p1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 46u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B12;}
      var_i0 = var_p0;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p1 = var_i0;
      goto var_B6;
      var_B12:;
      var_i0 = var_l4;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B10;}
      var_i0 = var_l3;
      var_i1 = var_l4;
      var_i0 += var_i1;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 47u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B10;}
      var_i0 = var_p0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B4;}
      var_i0 = var_p0;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p0 = var_i0;
      var_i1 = var_l3;
      var_i2 = 4096u;
      var_i1 += var_i2;
      var_i0 += var_i1;
      var_i1 = 47u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l7;
      var_i1 = 1u;
      var_i0 += var_i1;
      goto var_B9;
    }
    var_i0 = 0u;
    var_p0 = var_i0;
    var_i0 = var_l3;
    var_i1 = var_l4;
    var_i0 += var_i1;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 47u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_l3;
      var_i1 = 4096u;
      var_i0 += var_i1;
      var_i0 = w2c_ThePixelsAreAlive_f814(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B0;}
      var_i0 = 0u;
      var_l5 = var_i0;
      var_i0 = var_l3;
      var_i1 = 4096u;
      var_i0 += var_i1;
      var_i0 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p0 = var_i0;
      var_i0 = var_l8;
      if (var_i0) {
        var_L15: 
          var_i0 = var_p0;
          var_i1 = 0u;
          var_i0 = var_i0 != var_i1;
          var_l7 = var_i0;
          var_i0 = var_l8;
          var_i1 = 1u;
          var_i0 -= var_i1;
          var_l8 = var_i0;
          var_L17: 
            var_i0 = var_p0;
            var_p1 = var_i0;
            var_i1 = 2u;
            var_i0 = var_i0 < var_i1;
            if (var_i0) {goto var_B16;}
            var_i0 = var_p1;
            var_i1 = 1u;
            var_i0 -= var_i1;
            var_p0 = var_i0;
            var_i1 = var_l3;
            var_i2 = 4096u;
            var_i1 += var_i2;
            var_i0 += var_i1;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
            var_i1 = 47u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_L17;}
          var_i0 = var_p1;
          var_l7 = var_i0;
          var_B16:;
          var_i0 = var_l5;
          var_i1 = 3u;
          var_i0 += var_i1;
          var_i1 = var_l5;
          var_i2 = 2u;
          var_i1 += var_i2;
          var_p0 = var_i1;
          var_i2 = var_p0;
          var_i3 = var_l4;
          var_i2 = var_i2 < var_i3;
          var_i0 = var_i2 ? var_i0 : var_i1;
          var_l5 = var_i0;
          var_i0 = var_l7;
          var_i1 = var_p1;
          var_i2 = 1u;
          var_i1 = var_i1 > var_i2;
          var_i0 -= var_i1;
          var_p0 = var_i0;
          var_i0 = var_l8;
          if (var_i0) {goto var_L15;}
      }
      var_i0 = var_l4;
      var_i1 = var_l5;
      var_i0 -= var_i1;
      var_p1 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B18;}
      var_i0 = var_p0;
      var_i1 = var_l3;
      var_i0 += var_i1;
      var_i1 = 4095u;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 47u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B18;}
      var_i0 = var_l3;
      var_i1 = 4096u;
      var_i0 += var_i1;
      var_i1 = var_p0;
      var_i0 += var_i1;
      var_i1 = 47u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p0 = var_i0;
      var_B18:;
      var_i0 = var_p0;
      var_i1 = var_p1;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i1 = 4095u;
      var_i0 -= var_i1;
      var_i1 = 4294963200u;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_B4;}
      var_i0 = var_p0;
      var_i1 = var_l3;
      var_i0 += var_i1;
      var_i1 = var_l3;
      var_i2 = var_l5;
      var_i1 += var_i2;
      var_i2 = var_p1;
      var_i3 = 1u;
      var_i2 += var_i3;
      var_i0 = w2c_ThePixelsAreAlive_f507(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l3;
      var_i1 = var_l3;
      var_i2 = 4096u;
      var_i1 += var_i2;
      var_i2 = var_p0;
      var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l11;
    if (var_i0) {
      var_i0 = var_l11;
      var_i1 = var_l3;
      var_i2 = var_l4;
      var_i3 = 1u;
      var_i2 += var_i3;
      var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p0 = var_i0;
      goto var_B0;
    }
    var_i0 = var_l3;
    var_i0 = w2c_ThePixelsAreAlive_f813(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    goto var_B0;
    var_B10:;
    var_i0 = var_l7;
    var_B9:;
    var_p1 = var_i0;
    var_i0 = var_p1;
    var_i1 = var_l4;
    var_i0 += var_i1;
    var_l10 = var_i0;
    var_i1 = 4095u;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {goto var_B4;}
    var_i0 = var_l3;
    var_i1 = var_l4;
    var_i0 += var_i1;
    var_i1 = var_l3;
    var_i2 = 4096u;
    var_i1 += var_i2;
    var_i2 = var_p0;
    var_i1 += var_i2;
    var_i2 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l3;
    var_i1 = var_l10;
    var_i0 += var_i1;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i0 = 1u;
    var_p0 = var_i0;
    var_i0 = var_l7;
    var_i1 = 2u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B24;}
    var_i0 = var_p1;
    var_i1 = var_l3;
    var_i2 = 4096u;
    var_i1 += var_i2;
    var_i0 += var_i1;
    var_l9 = var_i0;
    var_i1 = 2u;
    var_i0 -= var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 46u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B24;}
    var_i0 = var_l9;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 46u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B24;}
    var_i0 = var_l8;
    var_i1 = 3u;
    var_i0 *= var_i1;
    var_i1 = var_l4;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {
      var_i0 = var_l8;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l8 = var_i0;
      var_i0 = var_l10;
      var_l4 = var_i0;
      goto var_B6;
    }
    var_i0 = 0u;
    var_p0 = var_i0;
    var_i0 = var_l5;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B23;}
    var_B24:;
    var_i0 = var_l3;
    var_i1 = var_l3;
    var_i2 = 4096u;
    var_i1 += var_i2;
    var_i2 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f45938(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l9 = var_i0;
    var_i1 = var_p1;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B4;}
    var_i0 = var_l9;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 4073088u;
      var_i1 = 44u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      goto var_B1;
    }
    var_i0 = var_l9;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {goto var_B21;}
    var_i0 = 4073088u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 28u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B1;}
    var_i0 = var_p0;
    if (var_i0) {goto var_B22;}
    var_B23:;
    var_L27: 
      var_i0 = 0u;
      var_l5 = var_i0;
      var_i0 = var_l4;
      var_p0 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = 0u;
        var_l4 = var_i0;
        goto var_B6;
      }
      var_i0 = var_l3;
      var_i1 = var_p0;
      var_i2 = 1u;
      var_i1 -= var_i2;
      var_l4 = var_i1;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 47u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L27;}
    var_i0 = var_p0;
    var_i1 = 2u;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {goto var_B20;}
    var_i0 = 1u;
    var_l4 = var_i0;
    goto var_B6;
    var_B22:;
    var_i0 = var_l10;
    var_i1 = var_l4;
    var_i2 = var_l7;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l4 = var_i0;
    var_i0 = var_l3;
    var_i1 = 4096u;
    var_i0 += var_i1;
    var_i1 = var_p1;
    var_i0 += var_i1;
    var_i0 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    goto var_B6;
    var_B21:;
    var_i0 = var_l12;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l12 = var_i0;
    var_i1 = 40u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = 4073088u;
      var_i1 = 32u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      goto var_B1;
    }
    var_i0 = var_p1;
    var_p0 = var_i0;
    var_i0 = var_l3;
    var_i1 = var_l9;
    var_i0 += var_i1;
    var_i1 = 4095u;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 47u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_L31: 
        var_i0 = var_p1;
        var_p0 = var_i0;
        var_i1 = 1u;
        var_i0 += var_i1;
        var_p1 = var_i0;
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i2 = 4096u;
        var_i1 += var_i2;
        var_i0 += var_i1;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i1 = 47u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_L31;}
    }
    var_i0 = var_p0;
    var_i1 = var_l9;
    var_i0 -= var_i1;
    var_p0 = var_i0;
    var_i1 = var_l3;
    var_i2 = 4096u;
    var_i1 += var_i2;
    var_i0 += var_i1;
    var_i1 = var_l3;
    var_i2 = 4096u;
    var_i1 += var_i2;
    var_i2 = var_l9;
    var_i0 = w2c_ThePixelsAreAlive_f507(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_L5;
    var_B20:;
    var_i0 = var_l4;
    var_i1 = var_l4;
    var_i2 = 2u;
    var_i3 = var_l3;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_i4 = 47u;
    var_i3 = var_i3 != var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_i2 = var_p0;
    var_i3 = 2u;
    var_i2 = var_i2 != var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l4 = var_i0;
    goto var_B6;
    var_B7:;
    var_i0 = 0u;
    var_l5 = var_i0;
    var_B6:;
    var_i0 = var_l3;
    var_i1 = 4096u;
    var_i0 += var_i1;
    var_i1 = var_p1;
    var_i0 += var_i1;
    var_l7 = var_i0;
    var_p0 = var_i0;
    var_L32: 
      var_i0 = var_p0;
      var_l10 = var_i0;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p0 = var_i0;
      var_i0 = var_l10;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 47u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_L32;}
    var_i0 = var_p1;
    var_i1 = var_l10;
    var_i2 = var_l7;
    var_i1 -= var_i2;
    var_i0 += var_i1;
    var_p0 = var_i0;
    goto var_L5;
  UNREACHABLE;
  var_B4:;
  var_i0 = 4073088u;
  var_i1 = 37u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_B1:;
  var_i0 = 0u;
  var_p0 = var_i0;
  var_B0:;
  var_i0 = var_l3;
  var_i1 = 8208u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_l4 = var_i0;
  if (var_i0) {
    var_i0 = 0u;
    var_p1 = var_i0;
    var_L34: 
      var_i0 = var_l6;
      var_i1 = 16u;
      var_i0 += var_i1;
      var_i1 = var_p1;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_p1;
        var_p0 = var_i0;
        goto var_B35;
      }
      var_i0 = var_p1;
      var_i1 = 1u;
      var_i0 |= var_i1;
      var_p0 = var_i0;
      var_i1 = var_l6;
      var_i2 = 16u;
      var_i1 += var_i2;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B35;}
      var_i0 = var_p1;
      var_i1 = 2u;
      var_i0 |= var_i1;
      var_p0 = var_i0;
      var_i1 = var_l6;
      var_i2 = 16u;
      var_i1 += var_i2;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B35;}
      var_i0 = var_p1;
      var_i1 = 3u;
      var_i0 |= var_i1;
      var_p0 = var_i0;
      var_i1 = var_l6;
      var_i2 = 16u;
      var_i1 += var_i2;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B35;}
      var_i0 = 4096u;
      var_p0 = var_i0;
      var_i0 = var_p1;
      var_i1 = 4u;
      var_i0 += var_i1;
      var_p1 = var_i0;
      var_i1 = 4096u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L34;}
      var_B35:;
    var_i0 = var_l6;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_l6;
    var_i1 = var_l6;
    var_i2 = 16u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p2;
    var_i1 = var_l6;
    var_i2 = 8u;
    var_i1 += var_i2;
    w2c_ThePixelsAreAlive_f73132(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l6;
  var_i1 = 4112u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l4;
  var_i1 = 0u;
  var_i0 = var_i0 != var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73083(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f769(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73084(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u);
  var_l3 = var_i0;
  var_i0 = var_p2;
  var_i1 = 8u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_l3;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B0;}
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_L2: 
      var_i0 = 0u;
      var_l3 = var_i0;
      var_i1 = 4294967295u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {
        var_i0 = var_l3;
        if (var_i0) {goto var_B0;}
        var_i0 = var_p0;
        var_i1 = var_p1;
        var_i2 = var_p0;
        var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
        var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 28u);
        var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
        wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        goto var_Bfunc;
      }
      var_i0 = 4073088u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 27u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_L2;}
    goto var_B0;
  }
  var_i0 = var_l3;
  if (var_i0) {
    var_i0 = var_l3;
  } else {
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i2 = 2u;
    var_i3 = 1u;
    var_i4 = var_p0;
    var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
    var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t8, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B0;}
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u);
  }
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = 1u;
  var_l4 = var_i0;
  var_L5: 
    var_i0 = 0u;
    var_p2 = var_i0;
    var_i1 = 4294967295u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_p2;
      if (var_i0) {goto var_B6;}
      goto var_B0;
    }
    var_i0 = 4073088u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 27u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_L5;}
    var_B6:;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 28u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 0u;
  var_l4 = var_i0;
  var_B0:;
  var_i0 = var_l4;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73085(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 1120u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_L0: 
    var_i0 = var_p1;
    var_i1 = var_l2;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l2;
      var_l3 = var_i0;
      goto var_B1;
    }
    var_i0 = var_p1;
    var_i1 = var_l2;
    var_i2 = 1u;
    var_i1 += var_i2;
    var_l3 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
    var_i0 = var_p1;
    var_i1 = var_l2;
    var_i2 = 2u;
    var_i1 += var_i2;
    var_l3 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
    var_i0 = var_p1;
    var_i1 = var_l2;
    var_i2 = 3u;
    var_i1 += var_i2;
    var_l3 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
    var_i0 = var_p1;
    var_i1 = var_l2;
    var_i2 = 4u;
    var_i1 += var_i2;
    var_l3 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
    var_i0 = 1040u;
    var_l3 = var_i0;
    var_i0 = var_l2;
    var_i1 = 5u;
    var_i0 += var_i1;
    var_l2 = var_i0;
    var_i1 = 1040u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L0;}
    var_B1:;
  var_i0 = var_l4;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1116u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1112u, var_i1);
  var_i0 = var_l4;
  var_i1 = 1112u;
  var_i0 += var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f73163(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    var_l2 = var_i0;
    var_L5: 
      var_i0 = var_p1;
      var_i1 = var_l2;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l2;
        var_l3 = var_i0;
        goto var_B6;
      }
      var_i0 = var_p1;
      var_i1 = var_l2;
      var_i2 = 1u;
      var_i1 += var_i2;
      var_l3 = var_i1;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B6;}
      var_i0 = var_p1;
      var_i1 = var_l2;
      var_i2 = 2u;
      var_i1 += var_i2;
      var_l3 = var_i1;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B6;}
      var_i0 = var_p1;
      var_i1 = var_l2;
      var_i2 = 3u;
      var_i1 += var_i2;
      var_l3 = var_i1;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B6;}
      var_i0 = var_p1;
      var_i1 = var_l2;
      var_i2 = 4u;
      var_i1 += var_i2;
      var_l3 = var_i1;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B6;}
      var_i0 = 1040u;
      var_l3 = var_i0;
      var_i0 = var_l2;
      var_i1 = 5u;
      var_i0 += var_i1;
      var_l2 = var_i0;
      var_i1 = 1040u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L5;}
      var_B6:;
    var_i0 = var_l4;
    var_i1 = var_l3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1076u, var_i1);
    var_i0 = var_l4;
    var_i1 = var_p1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1072u, var_i1);
    var_i0 = 0u;
    var_l2 = var_i0;
    var_i0 = var_l4;
    var_i1 = 1072u;
    var_i0 += var_i1;
    var_i0 = w2c_ThePixelsAreAlive_f73165(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
    var_i0 = var_l4;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_i1 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f73134(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_i0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u, var_i1);
    var_i0 = 1u;
    var_l2 = var_i0;
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_i2 = 0u;
    var_i3 = 0u;
    var_i4 = var_p0;
    var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
    var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t8, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u);
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = var_p0;
      var_i1 = var_l3;
      var_i2 = var_p0;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 28u);
      var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 0u;
      var_l2 = var_i0;
    }
    var_i0 = var_l3;
    w2c_ThePixelsAreAlive_f73152(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B3;
  }
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1100u, var_j1);
  var_i0 = var_l4;
  var_i1 = var_l4;
  var_i2 = 1096u;
  var_i1 += var_i2;
  var_i2 = 4u;
  var_i1 |= var_i2;
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1096u, var_i1);
  var_i0 = 0u;
  var_l2 = var_i0;
  var_L9: 
    var_i0 = var_p1;
    var_i1 = var_l2;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l2;
      var_l3 = var_i0;
      goto var_B10;
    }
    var_i0 = var_p1;
    var_i1 = var_l2;
    var_i2 = 1u;
    var_i1 += var_i2;
    var_l3 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B10;}
    var_i0 = var_p1;
    var_i1 = var_l2;
    var_i2 = 2u;
    var_i1 += var_i2;
    var_l3 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B10;}
    var_i0 = var_p1;
    var_i1 = var_l2;
    var_i2 = 3u;
    var_i1 += var_i2;
    var_l3 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B10;}
    var_i0 = var_p1;
    var_i1 = var_l2;
    var_i2 = 4u;
    var_i1 += var_i2;
    var_l3 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B10;}
    var_i0 = 1040u;
    var_l3 = var_i0;
    var_i0 = var_l2;
    var_i1 = 5u;
    var_i0 += var_i1;
    var_l2 = var_i0;
    var_i1 = 1040u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L9;}
    var_B10:;
  var_i0 = var_l4;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1092u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1088u, var_i1);
  var_i0 = var_l4;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 27u, var_i1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l4;
  var_i1 = 73u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_l4;
  var_i1 = 1088u;
  var_i0 += var_i1;
  var_i1 = var_l4;
  var_i2 = 1096u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f73167(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_l4;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = var_l4;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B14;}
  var_i0 = var_l4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1096u);
  var_l2 = var_i0;
  var_i1 = var_l5;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B14;}
  var_L15: 
    var_i0 = var_l2;
    var_l3 = var_i0;
    var_i0 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 35u);
    var_p1 = var_i0;
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    var_l2 = var_i0;
    var_i0 = var_l4;
    var_i1 = var_l3;
    var_i2 = 16u;
    var_i1 += var_i2;
    var_i2 = var_l3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
    var_i3 = var_l3;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 36u);
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_p0 = var_i3;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1080u, var_i1);
    var_i0 = var_l4;
    var_i1 = 19u;
    var_i2 = var_p1;
    var_i1 -= var_i2;
    var_i2 = var_l2;
    var_i3 = var_p0;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1084u, var_i1);
    var_i0 = instance->w2c_g0;
    var_i1 = 1072u;
    var_i0 -= var_i1;
    var_p0 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_p0;
    var_i1 = var_l4;
    var_i2 = 1080u;
    var_i1 += var_i2;
    var_p1 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_i1 = var_p0;
    var_i0 = w2c_ThePixelsAreAlive_f73136(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u);
    var_l2 = var_i0;
    if (var_i0) {
      var_i0 = var_l2;
      var_i1 = var_p1;
      var_i2 = var_l2;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 104u);
      var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    } else {
      var_i0 = 0u;
    }
    var_l2 = var_i0;
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f73152(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i1 = 1072u;
    var_i0 += var_i1;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l2;
    if (var_i0) {goto var_B13;}
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_p1 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_l2 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_l3;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B17;}
      var_i0 = var_l3;
      var_i1 = 8u;
      var_i0 += var_i1;
      var_l3 = var_i0;
      var_L19: 
        var_i0 = var_l3;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_p1 = var_i0;
        var_i1 = 8u;
        var_i0 += var_i1;
        var_l3 = var_i0;
        var_i0 = var_p1;
        var_i1 = var_p1;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
        var_l2 = var_i1;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L19;}
      goto var_B17;
    }
    var_L20: 
      var_i0 = var_p1;
      var_l2 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p1 = var_i0;
      if (var_i0) {goto var_L20;}
    var_B17:;
    var_i0 = var_l2;
    var_i1 = var_l5;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L15;}
  var_B14:;
  var_i0 = var_l4;
  var_i1 = 1096u;
  var_i0 += var_i1;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 1100u);
  w2c_ThePixelsAreAlive_f73086(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 0u;
  var_l2 = var_i0;
  goto var_B3;
  var_B13:;
  var_i0 = var_l4;
  var_i1 = 1096u;
  var_i0 += var_i1;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 1100u);
  w2c_ThePixelsAreAlive_f73086(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 1u;
  var_l2 = var_i0;
  var_B3:;
  var_i0 = var_l4;
  var_i1 = 1120u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73086(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    w2c_ThePixelsAreAlive_f73086(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    w2c_ThePixelsAreAlive_f73086(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p1;
    var_i1 = 1u;
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73087(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = instance->w2c_g0;
  var_i1 = 80u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_L0: 
    var_i0 = var_p1;
    var_i1 = var_l3;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l3;
      var_l5 = var_i0;
      goto var_B1;
    }
    var_i0 = var_p1;
    var_i1 = var_l3;
    var_i2 = 1u;
    var_i1 += var_i2;
    var_l5 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
    var_i0 = var_p1;
    var_i1 = var_l3;
    var_i2 = 2u;
    var_i1 += var_i2;
    var_l5 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
    var_i0 = var_p1;
    var_i1 = var_l3;
    var_i2 = 3u;
    var_i1 += var_i2;
    var_l5 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
    var_i0 = var_p1;
    var_i1 = var_l3;
    var_i2 = 4u;
    var_i1 += var_i2;
    var_l5 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
    var_i0 = 1040u;
    var_l5 = var_i0;
    var_i0 = var_l3;
    var_i1 = 5u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = 1040u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L0;}
    var_B1:;
  var_i0 = var_l4;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_l4;
  var_i1 = 48u;
  var_i0 += var_i1;
  var_i1 = var_p0;
  var_i2 = var_l4;
  var_i3 = 40u;
  var_i2 += var_i3;
  var_i3 = var_p0;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 52u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i1 = 48u;
  var_i0 += var_i1;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  var_i2 = var_l4;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 68u);
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l6 = var_i0;
  var_i0 = 0u;
  var_l3 = var_i0;
  var_L3: 
    var_i0 = var_p2;
    var_i1 = var_l3;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l3;
      var_l5 = var_i0;
      goto var_B4;
    }
    var_i0 = var_p2;
    var_i1 = var_l3;
    var_i2 = 1u;
    var_i1 += var_i2;
    var_l5 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B4;}
    var_i0 = var_p2;
    var_i1 = var_l3;
    var_i2 = 2u;
    var_i1 += var_i2;
    var_l5 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B4;}
    var_i0 = var_p2;
    var_i1 = var_l3;
    var_i2 = 3u;
    var_i1 += var_i2;
    var_l5 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B4;}
    var_i0 = var_p2;
    var_i1 = var_l3;
    var_i2 = 4u;
    var_i1 += var_i2;
    var_l5 = var_i1;
    var_i0 += var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B4;}
    var_i0 = 1040u;
    var_l5 = var_i0;
    var_i0 = var_l3;
    var_i1 = 5u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = 1040u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L3;}
    var_B4:;
  var_i0 = var_l4;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l4;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p0;
  var_i2 = var_l4;
  var_i3 = var_p0;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 52u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4294967196u;
  var_i1 = var_l6;
  var_i2 = 4294967196u;
  var_i3 = var_l4;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = var_l4;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 8u);
  var_i5 = var_l4;
  var_i5 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5) + 28u);
  var_i6 = 1u;
  var_i5 = var_i5 == var_i6;
  var_i3 = var_i5 ? var_i3 : var_i4;
  var_i0 = w2c_env_0x5F_syscall_renameat(instance->w2c_env_instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f553(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = var_l4;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = var_l4;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l4;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
    var_i1 = var_l4;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 72u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 1u;
  var_p2 = var_i0;
  var_i0 = var_l3;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    var_l3 = var_i0;
    goto var_B8;
  }
  var_i0 = 4073088u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  switch (var_i0) {
    case 0: goto var_B8;
    case 1: goto var_B12;
    case 2: goto var_B16;
    case 3: goto var_B12;
    case 4: goto var_B12;
    case 5: goto var_B12;
    case 6: goto var_B12;
    case 7: goto var_B12;
    case 8: goto var_B12;
    case 9: goto var_B12;
    case 10: goto var_B12;
    case 11: goto var_B12;
    case 12: goto var_B12;
    case 13: goto var_B12;
    case 14: goto var_B12;
    case 15: goto var_B12;
    case 16: goto var_B12;
    case 17: goto var_B12;
    case 18: goto var_B12;
    case 19: goto var_B12;
    case 20: goto var_B14;
    default: goto var_B17;
  }
  var_B17:;
  var_i0 = var_l3;
  var_i1 = 63u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B16;
    case 1: goto var_B12;
    case 2: goto var_B12;
    case 3: goto var_B12;
    case 4: goto var_B12;
    case 5: goto var_B12;
    case 6: goto var_B12;
    case 7: goto var_B12;
    case 8: goto var_B12;
    case 9: goto var_B12;
    case 10: goto var_B12;
    case 11: goto var_B12;
    case 12: goto var_B15;
    default: goto var_B13;
  }
  var_B16:;
  var_i0 = 9u;
  goto var_B10;
  var_B15:;
  var_i0 = 10u;
  goto var_B10;
  var_B14:;
  var_i0 = 7u;
  goto var_B10;
  var_B13:;
  var_i0 = var_l3;
  var_i1 = 44u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B11;}
  var_B12:;
  var_i0 = 14u;
  goto var_B10;
  var_B11:;
  var_i0 = 1u;
  var_B10:;
  var_l3 = var_i0;
  var_i0 = 0u;
  var_p2 = var_i0;
  var_B8:;
  var_i0 = var_p1;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_i0 = var_l4;
  var_i1 = 80u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73088(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0;
  u64 var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2, var_j3;
  var_i0 = instance->w2c_g0;
  var_i1 = 2176u;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = 1072u;
  var_i0 += var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f73140(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f73140(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_i0;
  var_i0 = 0u;
  var_i1 = var_l4;
  var_i2 = var_p1;
  var_i3 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f73148(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = !(var_i1);
  if (var_i1) {goto var_B0;}
  var_i0 = 0u;
  var_i1 = var_l5;
  var_i2 = var_p2;
  var_i3 = 1u;
  var_i1 = w2c_ThePixelsAreAlive_f73148(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = !(var_i1);
  if (var_i1) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = 2160u;
  var_i0 += var_i1;
  var_i1 = var_l4;
  w2c_ThePixelsAreAlive_f73142(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2160u);
  var_l6 = var_j0;
  var_j1 = 65536ull;
  var_j2 = var_l6;
  var_j3 = 65536ull;
  var_i2 = var_j2 < var_j3;
  var_j0 = var_i2 ? var_j0 : var_j1;
  var_l8 = var_j0;
  var_i0 = (u32)(var_j0);
  var_p3 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_j1 = 4294967296ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2168u, var_j1);
    var_i0 = var_p0;
    var_j1 = 4294967296ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2160u, var_j1);
    var_i0 = var_p0;
    var_i1 = 2160u;
    var_i0 += var_i1;
    var_i1 = var_p3;
    var_i2 = 1u;
    w2c_ThePixelsAreAlive_f54895(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i1 = var_p3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2168u, var_i1);
    var_L3: 
      var_j0 = var_l6;
      var_j1 = var_l7;
      var_i0 = var_j0 == var_j1;
      if (var_i0) {goto var_B2;}
      var_i0 = var_l4;
      var_j1 = var_l8;
      var_i2 = var_p0;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 2160u);
      var_i3 = var_p0;
      var_i4 = 2152u;
      var_i3 += var_i4;
      var_i0 = w2c_ThePixelsAreAlive_f73143(instance, var_i0, var_j1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      if (var_i0) {
        var_i0 = var_l5;
        var_i1 = var_p0;
        var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 2152u);
        var_i2 = var_p0;
        var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 2160u);
        var_i3 = var_p0;
        var_i4 = 2144u;
        var_i3 += var_i4;
        var_i0 = w2c_ThePixelsAreAlive_f73144(instance, var_i0, var_j1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_p3 = var_i0;
        var_i0 = var_p0;
        var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2144u);
        var_j1 = var_l7;
        var_j0 += var_j1;
        var_l7 = var_j0;
        var_i0 = var_p3;
        if (var_i0) {goto var_L3;}
      }
    var_i0 = var_p0;
    var_i1 = 2160u;
    var_i0 += var_i1;
    var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 0u;
    goto var_B0;
    var_B2:;
    var_i0 = var_p0;
    var_i1 = 2160u;
    var_i0 += var_i1;
    var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_p3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_p3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f793(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = 4073088u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    switch (var_i0) {
      case 0: goto var_B6;
      case 1: goto var_B9;
      case 2: goto var_B13;
      case 3: goto var_B9;
      case 4: goto var_B9;
      case 5: goto var_B9;
      case 6: goto var_B9;
      case 7: goto var_B9;
      case 8: goto var_B9;
      case 9: goto var_B9;
      case 10: goto var_B9;
      case 11: goto var_B9;
      case 12: goto var_B9;
      case 13: goto var_B9;
      case 14: goto var_B9;
      case 15: goto var_B9;
      case 16: goto var_B9;
      case 17: goto var_B9;
      case 18: goto var_B9;
      case 19: goto var_B9;
      case 20: goto var_B11;
      default: goto var_B14;
    }
    var_B14:;
    var_i0 = var_p2;
    var_i1 = 63u;
    var_i0 -= var_i1;
    switch (var_i0) {
      case 0: goto var_B13;
      case 1: goto var_B9;
      case 2: goto var_B9;
      case 3: goto var_B9;
      case 4: goto var_B9;
      case 5: goto var_B9;
      case 6: goto var_B9;
      case 7: goto var_B9;
      case 8: goto var_B9;
      case 9: goto var_B9;
      case 10: goto var_B9;
      case 11: goto var_B9;
      case 12: goto var_B12;
      default: goto var_B10;
    }
    var_B13:;
    var_i0 = 9u;
    var_p2 = var_i0;
    goto var_B6;
    var_B12:;
    var_i0 = 10u;
    var_p2 = var_i0;
    goto var_B6;
    var_B11:;
    var_i0 = 7u;
    var_p2 = var_i0;
    goto var_B6;
    var_B10:;
    var_i0 = var_p2;
    var_i1 = 44u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B7;}
    var_B9:;
    var_i0 = 14u;
    var_p2 = var_i0;
    goto var_B6;
  }
  var_i0 = 1u;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  var_i1 = w2c_ThePixelsAreAlive_f795(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = !(var_i1);
  if (var_i1) {goto var_B5;}
  var_i0 = var_p2;
  var_p1 = var_i0;
  var_i0 = 4073088u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  switch (var_i0) {
    case 0: goto var_B6;
    case 1: goto var_B17;
    case 2: goto var_B21;
    case 3: goto var_B17;
    case 4: goto var_B17;
    case 5: goto var_B17;
    case 6: goto var_B17;
    case 7: goto var_B17;
    case 8: goto var_B17;
    case 9: goto var_B17;
    case 10: goto var_B17;
    case 11: goto var_B17;
    case 12: goto var_B17;
    case 13: goto var_B17;
    case 14: goto var_B17;
    case 15: goto var_B17;
    case 16: goto var_B17;
    case 17: goto var_B17;
    case 18: goto var_B17;
    case 19: goto var_B17;
    case 20: goto var_B19;
    default: goto var_B22;
  }
  var_B22:;
  var_i0 = var_p2;
  var_i1 = 63u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B21;
    case 1: goto var_B17;
    case 2: goto var_B17;
    case 3: goto var_B17;
    case 4: goto var_B17;
    case 5: goto var_B17;
    case 6: goto var_B17;
    case 7: goto var_B17;
    case 8: goto var_B17;
    case 9: goto var_B17;
    case 10: goto var_B17;
    case 11: goto var_B17;
    case 12: goto var_B20;
    default: goto var_B18;
  }
  var_B21:;
  var_i0 = 9u;
  goto var_B15;
  var_B20:;
  var_i0 = 10u;
  goto var_B15;
  var_B19:;
  var_i0 = 7u;
  goto var_B15;
  var_B18:;
  var_i0 = var_p2;
  var_i1 = 44u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B16;}
  var_B17:;
  var_i0 = 14u;
  goto var_B15;
  var_B16:;
  var_i0 = 1u;
  var_B15:;
  var_p2 = var_i0;
  goto var_B6;
  var_B7:;
  var_i0 = 1u;
  var_p2 = var_i0;
  var_B6:;
  var_i0 = var_p1;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_i0 = 0u;
  var_B5:;
  var_p1 = var_i0;
  var_i0 = var_p3;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_B0:;
  var_p3 = var_i0;
  var_i0 = var_l5;
  var_i0 = w2c_ThePixelsAreAlive_f73146(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i0 = w2c_ThePixelsAreAlive_f73146(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 2176u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p3;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73089(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  var_i1 = 2u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_l4;
    var_i1 = 2u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = 3559968u;
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
  }
  var_L3: 
    var_i0 = var_l6;
    var_i1 = 438u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_p1;
    var_i1 = var_l5;
    var_i2 = var_l6;
    var_i3 = 16u;
    var_i2 += var_i3;
    var_i0 = w2c_ThePixelsAreAlive_f649(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i0;
    var_i1 = 4294967295u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B2;}
    var_i0 = 4073088u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 27u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_L3;}
  var_i0 = 4294967295u;
  var_l4 = var_i0;
  var_i0 = var_p2;
  var_i1 = 2u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_L4: 
    var_i0 = var_l6;
    var_i1 = 438u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p1;
    var_i1 = 578u;
    var_i2 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f649(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i0;
    var_i1 = 4294967295u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B1;}
    var_i0 = 4073088u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 27u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_L4;}
  var_i0 = 4294967295u;
  var_l4 = var_i0;
  goto var_B1;
  var_B2:;
  var_i0 = var_p2;
  var_i1 = 3u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_L5: 
    var_i0 = var_l4;
    var_j1 = 0ull;
    var_i2 = 2u;
    var_j0 = w2c_ThePixelsAreAlive_f549(instance, var_i0, var_j1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j1 = 18446744073709551615ull;
    var_i0 = var_j0 != var_j1;
    if (var_i0) {goto var_B1;}
    var_i0 = 4073088u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 27u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_L5;}
  var_B1:;
  var_i0 = 0u;
  var_p3 = var_i0;
  var_i0 = var_p1;
  var_i1 = 4u;
  var_i2 = 16u;
  var_i3 = 60u;
  var_i4 = 465u;
  var_i1 = w2c_ThePixelsAreAlive_f73268(instance, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1044u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u, var_i1);
  var_i0 = 1u;
  var_l5 = var_i0;
  var_i0 = var_l4;
  var_i1 = 4294967295u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B6;}
  var_i0 = 4073088u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  switch (var_i0) {
    case 0: goto var_B6;
    case 1: goto var_B9;
    case 2: goto var_B13;
    case 3: goto var_B9;
    case 4: goto var_B9;
    case 5: goto var_B9;
    case 6: goto var_B9;
    case 7: goto var_B9;
    case 8: goto var_B9;
    case 9: goto var_B9;
    case 10: goto var_B9;
    case 11: goto var_B9;
    case 12: goto var_B9;
    case 13: goto var_B9;
    case 14: goto var_B9;
    case 15: goto var_B9;
    case 16: goto var_B9;
    case 17: goto var_B9;
    case 18: goto var_B9;
    case 19: goto var_B9;
    case 20: goto var_B11;
    default: goto var_B14;
  }
  var_B14:;
  var_i0 = var_p3;
  var_i1 = 63u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B13;
    case 1: goto var_B9;
    case 2: goto var_B9;
    case 3: goto var_B9;
    case 4: goto var_B9;
    case 5: goto var_B9;
    case 6: goto var_B9;
    case 7: goto var_B9;
    case 8: goto var_B9;
    case 9: goto var_B9;
    case 10: goto var_B9;
    case 11: goto var_B9;
    case 12: goto var_B12;
    default: goto var_B10;
  }
  var_B13:;
  var_i0 = 9u;
  goto var_B7;
  var_B12:;
  var_i0 = 10u;
  goto var_B7;
  var_B11:;
  var_i0 = 7u;
  goto var_B7;
  var_B10:;
  var_i0 = var_p3;
  var_i1 = 44u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B8;}
  var_B9:;
  var_i0 = 14u;
  goto var_B7;
  var_B8:;
  var_i0 = 1u;
  var_B7:;
  var_p3 = var_i0;
  var_i0 = 0u;
  var_l5 = var_i0;
  var_B6:;
  var_i0 = var_p1;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_i0 = var_l6;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l5;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73090(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u64 var_p3, u32 var_p4, u32 var_p5, u32 var_p6) {
  u32 var_l7 = 0;
  u64 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 80u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l7;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l8 = var_j1;
  var_j2 = 0ull;
  var_i1 = (u64)((s64)var_j1 < (s64)var_j2);
  if (var_i1) {
    var_i1 = var_l7;
    var_i2 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 76u, var_i2);
    var_i1 = var_l7;
    var_i2 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 72u, var_i2);
    var_i1 = var_l7;
    var_j2 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 64u, var_j2);
    var_i1 = var_l7;
    var_i2 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 60u, var_i2);
    var_i1 = var_l7;
    var_i2 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u, var_i2);
    var_i1 = var_l7;
    var_i2 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u, var_i2);
    var_i1 = var_l7;
    var_i2 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u, var_i2);
    var_i1 = var_l7;
    var_j2 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 52u, var_j2);
    var_i1 = var_l7;
    var_j2 = 1ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 44u, var_j2);
    var_i1 = var_l7;
    var_j2 = 18446744069414584454ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u, var_j2);
    var_i1 = var_l7;
    var_i2 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u, var_i2);
    var_i1 = var_l7;
    var_i2 = 280821u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u, var_i2);
    var_i1 = var_l7;
    var_i2 = 16u;
    var_i1 += var_i2;
    w2c_ThePixelsAreAlive_f73201(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  } else {
    var_j1 = var_l8;
  }
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_l7;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = 1u;
  var_i4 = var_p0;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 32u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t8, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_j2 = var_p3;
    var_i3 = var_p4;
    var_i4 = var_p5;
    var_i5 = var_p6;
    var_i6 = var_p0;
    var_i6 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i6));
    var_i6 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i6) + 16u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u64, u32, u32, u32), w2c_ThePixelsAreAlive_t86, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_j2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
  }
  var_i0 = var_l7;
  var_i1 = 80u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73091(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u64 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j0, var_j1;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u);
  var_p5 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p5 = var_i0;
  var_i1 = 4294967295u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B0;}
  var_j0 = var_p2;
  var_i0 = (u32)(var_j0);
  var_l6 = var_i0;
  var_L5: 
    var_i0 = var_p5;
    var_i1 = var_p3;
    var_i2 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f768(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    var_i1 = 4294967295u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = 4073088u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 27u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_L5;}
      goto var_B4;
    }
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {goto var_B3;}
  var_B4:;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 4073088u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  switch (var_i0) {
    case 0: goto var_B1;
    case 1: goto var_B7;
    case 2: goto var_B11;
    case 3: goto var_B7;
    case 4: goto var_B7;
    case 5: goto var_B7;
    case 6: goto var_B7;
    case 7: goto var_B7;
    case 8: goto var_B7;
    case 9: goto var_B7;
    case 10: goto var_B7;
    case 11: goto var_B7;
    case 12: goto var_B7;
    case 13: goto var_B7;
    case 14: goto var_B7;
    case 15: goto var_B7;
    case 16: goto var_B7;
    case 17: goto var_B7;
    case 18: goto var_B7;
    case 19: goto var_B7;
    case 20: goto var_B9;
    default: goto var_B12;
  }
  var_B12:;
  var_i0 = var_p3;
  var_i1 = 63u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B11;
    case 1: goto var_B7;
    case 2: goto var_B7;
    case 3: goto var_B7;
    case 4: goto var_B7;
    case 5: goto var_B7;
    case 6: goto var_B7;
    case 7: goto var_B7;
    case 8: goto var_B7;
    case 9: goto var_B7;
    case 10: goto var_B7;
    case 11: goto var_B7;
    case 12: goto var_B10;
    default: goto var_B8;
  }
  var_B11:;
  var_i0 = 9u;
  var_p3 = var_i0;
  goto var_B1;
  var_B10:;
  var_i0 = 10u;
  var_p3 = var_i0;
  goto var_B1;
  var_B9:;
  var_i0 = 7u;
  var_p3 = var_i0;
  goto var_B1;
  var_B8:;
  var_i0 = var_p3;
  var_i1 = 44u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B2;}
  var_B7:;
  var_i0 = 14u;
  var_p3 = var_i0;
  goto var_B1;
  var_B3:;
  var_i0 = var_p4;
  var_i1 = var_p0;
  var_j1 = (u64)(var_i1);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 1u;
  goto var_Bfunc;
  var_B2:;
  var_i0 = 1u;
  var_p3 = var_i0;
  var_B1:;
  var_i0 = var_p1;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_B0:;
  var_i0 = 0u;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73092(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 1u;
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = var_l2;
  var_i1 = 60u;
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u, var_i1);
  var_i0 = var_l3;
  var_i1 = 4294967295u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_L4: 
    var_i0 = var_l3;
    var_i0 = w2c_ThePixelsAreAlive_f652(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    var_i1 = 4294967295u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B3;}
      var_i0 = 4073088u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p0 = var_i0;
      goto var_B5;
    }
    var_i0 = 4073088u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i1 = 27u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_L4;}
    var_B5:;
  var_i0 = var_p0;
  switch (var_i0) {
    case 0: goto var_B7;
    case 1: goto var_B8;
    case 2: goto var_B12;
    case 3: goto var_B8;
    case 4: goto var_B8;
    case 5: goto var_B8;
    case 6: goto var_B8;
    case 7: goto var_B8;
    case 8: goto var_B8;
    case 9: goto var_B8;
    case 10: goto var_B8;
    case 11: goto var_B8;
    case 12: goto var_B8;
    case 13: goto var_B8;
    case 14: goto var_B8;
    case 15: goto var_B8;
    case 16: goto var_B8;
    case 17: goto var_B8;
    case 18: goto var_B8;
    case 19: goto var_B8;
    case 20: goto var_B10;
    default: goto var_B13;
  }
  var_B13:;
  var_i0 = var_p0;
  var_i1 = 63u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B12;
    case 1: goto var_B8;
    case 2: goto var_B8;
    case 3: goto var_B8;
    case 4: goto var_B8;
    case 5: goto var_B8;
    case 6: goto var_B8;
    case 7: goto var_B8;
    case 8: goto var_B8;
    case 9: goto var_B8;
    case 10: goto var_B8;
    case 11: goto var_B8;
    case 12: goto var_B11;
    default: goto var_B9;
  }
  var_B12:;
  var_i0 = 9u;
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 9u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  goto var_B1;
  var_B11:;
  var_i0 = 10u;
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 10u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  goto var_B1;
  var_B10:;
  var_i0 = 7u;
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 7u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  goto var_B1;
  var_B9:;
  var_i0 = var_p0;
  var_i1 = 44u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B2;}
  var_B8:;
  var_i0 = 14u;
  var_p0 = var_i0;
  var_B7:;
  var_i0 = var_p1;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  goto var_B1;
  var_B3:;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u);
  var_p0 = var_i0;
  goto var_B1;
  var_B2:;
  var_i0 = 1u;
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_B1:;
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  var_p0 = var_i0;
  var_B0:;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73093(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u64 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0;
  u64 var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 80u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  var_j2 = 0ull;
  var_i1 = (u64)((s64)var_j1 < (s64)var_j2);
  if (var_i1) {
    var_i1 = var_l6;
    var_i2 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 76u, var_i2);
    var_i1 = var_l6;
    var_i2 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 72u, var_i2);
    var_i1 = var_l6;
    var_j2 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 64u, var_j2);
    var_i1 = var_l6;
    var_i2 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 60u, var_i2);
    var_i1 = var_l6;
    var_i2 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u, var_i2);
    var_i1 = var_l6;
    var_i2 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u, var_i2);
    var_i1 = var_l6;
    var_i2 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u, var_i2);
    var_i1 = var_l6;
    var_j2 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 52u, var_j2);
    var_i1 = var_l6;
    var_j2 = 1ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 44u, var_j2);
    var_i1 = var_l6;
    var_j2 = 18446744069414584454ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u, var_j2);
    var_i1 = var_l6;
    var_i2 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u, var_i2);
    var_i1 = var_l6;
    var_i2 = 280821u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u, var_i2);
    var_i1 = var_l6;
    var_i2 = 16u;
    var_i1 += var_i2;
    w2c_ThePixelsAreAlive_f73201(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  } else {
    var_j1 = var_l7;
  }
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 0u;
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_l6;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = 1u;
  var_i4 = var_p0;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 32u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t8, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_j2 = var_p3;
    var_i3 = var_p4;
    var_i4 = var_p5;
    var_i5 = var_p0;
    var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5));
    var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5) + 24u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u64, u32, u32), w2c_ThePixelsAreAlive_t110, var_i5, instance->w2c_0x5F_indirect_function_table.data[var_i5].module_instance, var_i0, var_i1, var_j2, var_i3, var_i4);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
  }
  var_i0 = var_l6;
  var_i1 = 80u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73094(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u64 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j0, var_j1;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u);
  var_l5 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i1 = 4294967295u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B0;}
  var_j0 = var_p2;
  var_j1 = 2147483648ull;
  var_i0 = var_j0 >= var_j1;
  if (var_i0) {
    var_L3: 
      var_i0 = var_l5;
      var_i1 = var_p3;
      var_i2 = 2147483647u;
      var_i0 = w2c_ThePixelsAreAlive_f694(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p0 = var_i0;
      var_i1 = 4294967295u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = 4073088u;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i1 = 27u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_L3;}
        goto var_B1;
      }
      var_i0 = var_p0;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
      if (var_i0) {goto var_B1;}
      var_i0 = var_p0;
      var_i1 = var_l6;
      var_i0 += var_i1;
      var_l6 = var_i0;
      var_i0 = var_p0;
      var_i1 = var_p3;
      var_i0 += var_i1;
      var_p3 = var_i0;
      var_j0 = var_p2;
      var_i1 = var_p0;
      var_j1 = (u64)(var_i1);
      var_j0 -= var_j1;
      var_p2 = var_j0;
      var_j1 = 2147483647ull;
      var_i0 = var_j0 > var_j1;
      if (var_i0) {goto var_L3;}
  }
  var_j0 = var_p2;
  var_i0 = (u32)(var_j0);
  var_p0 = var_i0;
  var_L5: 
    var_i0 = var_l5;
    var_i1 = var_p3;
    var_i2 = var_p0;
    var_i0 = w2c_ThePixelsAreAlive_f694(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l7 = var_i0;
    var_i1 = 4294967295u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = 4073088u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 27u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_L5;}
      goto var_B1;
    }
  var_i0 = var_l7;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p4;
  var_i1 = var_l6;
  var_i2 = var_l7;
  var_i1 += var_i2;
  var_j1 = (u64)(s64)(s32)(var_i1);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 1u;
  goto var_Bfunc;
  var_B1:;
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 4073088u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  switch (var_i0) {
    case 0: goto var_B7;
    case 1: goto var_B9;
    case 2: goto var_B13;
    case 3: goto var_B9;
    case 4: goto var_B9;
    case 5: goto var_B9;
    case 6: goto var_B9;
    case 7: goto var_B9;
    case 8: goto var_B9;
    case 9: goto var_B9;
    case 10: goto var_B9;
    case 11: goto var_B9;
    case 12: goto var_B9;
    case 13: goto var_B9;
    case 14: goto var_B9;
    case 15: goto var_B9;
    case 16: goto var_B9;
    case 17: goto var_B9;
    case 18: goto var_B9;
    case 19: goto var_B9;
    case 20: goto var_B11;
    default: goto var_B14;
  }
  var_B14:;
  var_i0 = var_p3;
  var_i1 = 63u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B13;
    case 1: goto var_B9;
    case 2: goto var_B9;
    case 3: goto var_B9;
    case 4: goto var_B9;
    case 5: goto var_B9;
    case 6: goto var_B9;
    case 7: goto var_B9;
    case 8: goto var_B9;
    case 9: goto var_B9;
    case 10: goto var_B9;
    case 11: goto var_B9;
    case 12: goto var_B12;
    default: goto var_B10;
  }
  var_B13:;
  var_i0 = 9u;
  var_p3 = var_i0;
  goto var_B7;
  var_B12:;
  var_i0 = 10u;
  var_p3 = var_i0;
  goto var_B7;
  var_B11:;
  var_i0 = 7u;
  var_p3 = var_i0;
  goto var_B7;
  var_B10:;
  var_i0 = var_p3;
  var_i1 = 44u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B8;}
  var_B9:;
  var_i0 = 14u;
  var_p3 = var_i0;
  goto var_B7;
  var_B8:;
  var_i0 = 1u;
  var_p3 = var_i0;
  var_B7:;
  var_i0 = var_p1;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_B0:;
  var_i0 = 0u;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73095(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u64 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j0, var_j1;
  var_i0 = 0u;
  var_p0 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u);
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 4294967295u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = 2u;
  var_i1 = var_p3;
  var_i2 = 2u;
  var_i1 = var_i1 == var_i2;
  var_i2 = var_p3;
  var_i3 = 3u;
  var_i2 = var_i2 == var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p0 = var_i0;
  var_L1: 
    var_i0 = var_p1;
    var_i1 = var_p2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_p0;
    var_j0 = w2c_ThePixelsAreAlive_f549(instance, var_i0, var_j1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_j0;
    var_j1 = 18446744073709551615ull;
    var_i0 = var_j0 == var_j1;
    if (var_i0) {
      var_i0 = 4073088u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 27u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_L1;}
    }
  var_j0 = var_l4;
  var_j1 = 0ull;
  var_i0 = (u64)((s64)var_j0 >= (s64)var_j1);
  var_p0 = var_i0;
  var_B0:;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73096(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u64 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j0, var_j1;
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u);
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i1 = 4294967295u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B0;}
  var_L1: 
    var_i0 = var_p2;
    var_j1 = 0ull;
    var_i2 = 1u;
    var_j0 = w2c_ThePixelsAreAlive_f549(instance, var_i0, var_j1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_j0;
    var_j1 = 18446744073709551615ull;
    var_i0 = var_j0 != var_j1;
    if (var_i0) {goto var_B0;}
    var_i0 = 4073088u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 27u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_p0;
  var_j1 = var_l3;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73097(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0, var_l12 = 0, var_l13 = 0, 
      var_l14 = 0, var_l15 = 0, var_l16 = 0, var_l17 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 128u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f816(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l11 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    goto var_B0;
  }
  var_i0 = var_l6;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 115u, var_i1);
  var_i0 = var_l6;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_i1);
  var_i0 = 1u;
  var_l8 = var_i0;
  var_i0 = var_l6;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_i1);
  var_i0 = var_l6;
  var_i1 = 96u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l7 = var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p1;
  var_i2 = var_l7;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_l7;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l6;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_p1 = var_i0;
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_l6;
    var_i1 = var_l7;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_i1);
    var_i0 = var_l7;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
    var_i0 = var_p1;
    var_i1 = 2u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_l6;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 115u);
      var_l9 = var_i0;
      var_i0 = var_p1;
      var_l8 = var_i0;
      goto var_B4;
    }
    var_i0 = var_l6;
    var_i1 = 96u;
    var_i0 += var_i1;
    var_i1 = var_l7;
    var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l6;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 115u);
    var_l9 = var_i0;
    var_i0 = var_l6;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_l8 = var_i0;
    goto var_B4;
  }
  var_i0 = var_l6;
  var_i1 = 19u;
  var_i2 = var_l7;
  var_i1 -= var_i2;
  var_l9 = var_i1;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 115u, var_i1);
  var_i0 = var_l7;
  var_i1 = 255u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B3;}
  var_B4:;
  var_i0 = var_l6;
  var_i1 = 96u;
  var_i0 += var_i1;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
  var_i2 = var_l8;
  var_i3 = 255u;
  var_i2 &= var_i3;
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_l7 = var_i2;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = 19u;
  var_i2 = var_l9;
  var_i3 = 24u;
  var_i2 <<= (var_i3 & 31);
  var_i3 = 24u;
  var_i2 = (u32)((s32)var_i2 >> (var_i3 & 31));
  var_i1 -= var_i2;
  var_i2 = var_l6;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 104u);
  var_i3 = var_l7;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i0 += var_i1;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 47u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B2;}
  var_B3:;
  var_i0 = var_l6;
  var_i1 = 96u;
  var_i0 += var_i1;
  var_i1 = 238444u;
  var_i2 = 1u;
  w2c_ThePixelsAreAlive_f73192(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B2:;
  var_i0 = 1u;
  var_i1 = var_l11;
  var_i1 = w2c_ThePixelsAreAlive_f817(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l7 = var_i1;
  var_i1 = !(var_i1);
  if (var_i1) {goto var_B7;}
  var_i0 = var_p5;
  var_i1 = 128u;
  var_i0 &= var_i1;
  var_l16 = var_i0;
  var_L8: 
    var_i0 = var_l7;
    var_i1 = 19u;
    var_i0 += var_i1;
    var_l9 = var_i0;
    var_i1 = 293925u;
    var_i0 = w2c_ThePixelsAreAlive_f489(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B9;}
    var_i0 = var_l9;
    var_i1 = 287729u;
    var_i0 = w2c_ThePixelsAreAlive_f489(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B9;}
    var_i0 = 19u;
    var_i1 = var_l6;
    var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 115u);
    var_i0 -= var_i1;
    var_i1 = var_l6;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 104u);
    var_i2 = var_l6;
    var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 116u);
    var_i3 = 1u;
    var_i2 = var_i2 == var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l10 = var_i0;
    var_i0 = 0u;
    var_p1 = var_i0;
    var_L10: 
      var_i0 = var_p1;
      var_i1 = var_l7;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_p1;
        var_l8 = var_i0;
        goto var_B11;
      }
      var_i0 = var_l7;
      var_i1 = var_p1;
      var_i2 = 1u;
      var_i1 |= var_i2;
      var_l8 = var_i1;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u);
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B11;}
      var_i0 = var_l7;
      var_i1 = var_p1;
      var_i2 = 2u;
      var_i1 |= var_i2;
      var_l8 = var_i1;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u);
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B11;}
      var_i0 = var_l7;
      var_i1 = var_p1;
      var_i2 = 3u;
      var_i1 |= var_i2;
      var_l8 = var_i1;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u);
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B11;}
      var_i0 = 256u;
      var_l8 = var_i0;
      var_i0 = var_p1;
      var_i1 = 4u;
      var_i0 += var_i1;
      var_p1 = var_i0;
      var_i1 = 256u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L10;}
      var_B11:;
    var_i0 = var_l6;
    var_i1 = 96u;
    var_i0 += var_i1;
    var_i1 = var_l9;
    var_i2 = var_l8;
    w2c_ThePixelsAreAlive_f73192(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l6;
    var_i1 = 96u;
    var_i0 += var_i1;
    var_i1 = var_l6;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
    var_i2 = var_l6;
    var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 116u);
    var_i3 = 1u;
    var_i2 = var_i2 == var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_i1 = var_l6;
    var_i2 = 8u;
    var_i1 += var_i2;
    var_i0 = w2c_ThePixelsAreAlive_f793(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l9;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l12 = var_i0;
    var_i1 = 46u;
    var_i0 = var_i0 == var_i1;
    var_l14 = var_i0;
    var_i0 = var_l6;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_i1 = 61440u;
    var_i0 &= var_i1;
    var_l15 = var_i0;
    var_i1 = 16384u;
    var_i0 = var_i0 == var_i1;
    var_l13 = var_i0;
    var_i0 = 0u;
    var_p1 = var_i0;
    var_i0 = 0u;
    var_l8 = var_i0;
    var_i0 = var_l12;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B13;}
    var_L14: 
      var_i0 = var_l7;
      var_i1 = var_p1;
      var_i2 = 1u;
      var_i1 |= var_i2;
      var_l8 = var_i1;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u);
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B13;}
      var_i0 = var_l7;
      var_i1 = var_p1;
      var_i2 = 2u;
      var_i1 |= var_i2;
      var_l8 = var_i1;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u);
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B13;}
      var_i0 = var_l7;
      var_i1 = var_p1;
      var_i2 = 3u;
      var_i1 |= var_i2;
      var_l8 = var_i1;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u);
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B13;}
      var_i0 = 256u;
      var_l8 = var_i0;
      var_i0 = var_p1;
      var_i1 = 4u;
      var_i0 += var_i1;
      var_p1 = var_i0;
      var_i1 = 256u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B13;}
      var_i0 = var_p1;
      var_l8 = var_i0;
      var_i0 = var_p1;
      var_i1 = var_l7;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u);
      if (var_i0) {goto var_L14;}
    var_B13:;
    var_i0 = var_l6;
    var_i1 = var_l8;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l6;
    var_i1 = var_l9;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l13;
    var_i1 = var_l14;
    var_i2 = var_l6;
    var_i3 = var_p5;
    var_i0 = w2c_ThePixelsAreAlive_f73098(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B15;}
    var_i0 = var_l16;
    if (var_i0) {
      var_i0 = var_l13;
      if (var_i0) {goto var_B16;}
      var_i0 = var_p4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l7 = var_i0;
      var_i1 = var_l7;
      var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l6;
      var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
      var_j1 += var_j2;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
      goto var_B15;
    }
    var_i0 = var_p2;
    var_i1 = var_p2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = 1u;
    var_i1 += var_i2;
    var_l7 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p2;
    var_i1 = var_l7;
    w2c_ThePixelsAreAlive_f73099(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l15;
    var_i1 = 40960u;
    var_i0 = var_i0 == var_i1;
    var_p1 = var_i0;
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = var_p2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = 1u;
    var_i1 -= var_i2;
    var_i2 = 3u;
    var_i1 >>= (var_i2 & 31);
    var_i2 = 536870908u;
    var_i1 &= var_i2;
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l8 = var_i0;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l9 = var_i0;
    var_i1 = var_l7;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
    var_i2 = 1u;
    var_i1 >>= (var_i2 & 31);
    var_i0 = var_i0 > var_i1;
    if (var_i0) {
      var_i0 = var_l7;
      w2c_ThePixelsAreAlive_f73100(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l7;
    var_i1 = var_l9;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_l7;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l8;
    var_i2 = 1088u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_l7 = var_i0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u, var_j1);
    var_i0 = var_l7;
    var_i1 = 1064u;
    var_i0 += var_i1;
    var_l8 = var_i0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l7;
    var_i1 = 1056u;
    var_i0 += var_i1;
    var_l9 = var_i0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l7;
    var_i1 = 1048u;
    var_i0 += var_i1;
    var_l12 = var_i0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l7;
    var_i1 = 1072u;
    var_i0 += var_i1;
    var_l17 = var_i0;
    var_i0 = w2c_ThePixelsAreAlive_f73020(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l7;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u, var_j1);
    var_i0 = var_l7;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l12;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l9;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l8;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l7;
    var_i1 = var_l6;
    var_i2 = 96u;
    var_i1 += var_i2;
    var_i2 = var_l6;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
    var_i3 = var_l6;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 116u);
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_i0 = w2c_ThePixelsAreAlive_f555(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l7;
    var_i1 = var_l14;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1082u, var_i1);
    var_i0 = var_l7;
    var_i1 = var_p1;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1081u, var_i1);
    var_i0 = var_l7;
    var_i1 = var_l13;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1080u, var_i1);
    var_i0 = var_l6;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u);
    var_i1 = var_l17;
    w2c_ThePixelsAreAlive_f73022(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l15;
    var_i1 = 16384u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B15;}
    var_B16:;
    var_i0 = var_p3;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B15;}
    var_i0 = var_p0;
    var_i1 = var_l6;
    var_i2 = 96u;
    var_i1 += var_i2;
    var_i2 = var_l6;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
    var_i3 = var_l6;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 116u);
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_i2 = var_p2;
    var_i3 = 1u;
    var_i4 = var_p4;
    var_i5 = var_p5;
    var_i6 = var_p0;
    var_i6 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i6));
    var_i6 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i6) + 168u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t11, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B15;}
    var_i0 = 0u;
    goto var_B7;
    var_B15:;
    var_i0 = var_l10;
    var_i1 = 19u;
    var_i2 = var_l6;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 100u);
    var_i3 = var_l6;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 116u);
    var_l7 = var_i3;
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {
      var_i0 = var_l6;
      var_i1 = 96u;
      var_i0 += var_i1;
      var_i1 = var_l10;
      var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l6;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    } else {
      var_i0 = var_l7;
    }
    var_i1 = 255u;
    var_i0 &= var_i1;
    var_l7 = var_i0;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = var_l6;
      var_i1 = 19u;
      var_i2 = var_l10;
      var_i1 -= var_i2;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 115u, var_i1);
      goto var_B19;
    }
    var_i0 = var_l6;
    var_i1 = var_l10;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_i1);
    var_B19:;
    var_i0 = var_l6;
    var_i1 = 96u;
    var_i0 += var_i1;
    var_i1 = var_l6;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 96u);
    var_i2 = var_l7;
    var_i3 = 1u;
    var_i2 = var_i2 == var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_i1 = var_l10;
    var_i0 += var_i1;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_B9:;
    var_i0 = var_l11;
    var_i0 = w2c_ThePixelsAreAlive_f817(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l7 = var_i0;
    if (var_i0) {goto var_L8;}
  var_i0 = 1u;
  var_B7:;
  var_l7 = var_i0;
  var_i0 = var_l11;
  var_i0 = w2c_ThePixelsAreAlive_f818(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l6;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u);
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 120u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_l6;
  var_i1 = 128u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l7;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73098(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p3;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    if (var_i0) {
      var_i0 = 1u;
      var_p1 = var_i0;
      var_i0 = var_p3;
      var_i1 = 2u;
      var_i0 &= var_i1;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B2;}
      goto var_B1;
    }
    var_i0 = 1u;
    var_p1 = var_i0;
    var_i0 = var_p3;
    var_i1 = 8u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B2;}
    goto var_B1;
  }
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = 1u;
    var_p1 = var_i0;
    var_i0 = var_p3;
    var_i1 = 4u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B2;}
    goto var_B1;
  }
  var_i0 = 1u;
  var_p1 = var_i0;
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 &= var_i1;
  if (var_i0) {goto var_B1;}
  var_B2:;
  var_i0 = var_p3;
  var_i1 = 96u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p3;
  var_i1 = 32u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B7;}
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = 66543u;
  var_l4 = var_i0;
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B9;}
  var_i0 = var_l7;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i1 = 46u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l6;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B9;}
  var_i0 = 4294967197u;
  var_l4 = var_i0;
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_l5;
  var_i2 = var_l5;
  var_i3 = 65u;
  var_i2 -= var_i3;
  var_i3 = 255u;
  var_i2 &= var_i3;
  var_i3 = 26u;
  var_i2 = var_i2 < var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l5 = var_i0;
  var_i1 = 255u;
  var_i0 &= var_i1;
  var_i1 = 99u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B10;}
  var_i0 = 66544u;
  var_l4 = var_i0;
  var_i0 = var_l6;
  var_i1 = 2u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B9;}
  var_i0 = 4294967178u;
  var_l4 = var_i0;
  var_i0 = var_l7;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
  var_p1 = var_i0;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p1;
  var_i3 = 65u;
  var_i2 -= var_i3;
  var_i3 = 255u;
  var_i2 &= var_i3;
  var_i3 = 26u;
  var_i2 = var_i2 < var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l5 = var_i0;
  var_i1 = 255u;
  var_i0 &= var_i1;
  var_i1 = 118u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B10;}
  var_i0 = 66545u;
  var_l4 = var_i0;
  var_i0 = var_l6;
  var_i1 = 3u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B9;}
  var_i0 = 4294967181u;
  var_l4 = var_i0;
  var_i0 = var_l7;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
  var_p1 = var_i0;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p1;
  var_i3 = 65u;
  var_i2 -= var_i3;
  var_i3 = 255u;
  var_i2 &= var_i3;
  var_i3 = 26u;
  var_i2 = var_i2 < var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l5 = var_i0;
  var_i1 = 255u;
  var_i0 &= var_i1;
  var_i1 = 115u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B10;}
  var_i0 = 66546u;
  var_l4 = var_i0;
  var_i0 = var_l6;
  var_i1 = 4u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B9;}
  var_i0 = 0u;
  var_l4 = var_i0;
  var_i0 = var_l7;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 3u);
  var_p1 = var_i0;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p1;
  var_i3 = 65u;
  var_i2 -= var_i3;
  var_i3 = 255u;
  var_i2 &= var_i3;
  var_i3 = 26u;
  var_i2 = var_i2 < var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l5 = var_i0;
  var_i1 = 255u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B8;}
  var_B10:;
  var_i0 = 1u;
  var_p1 = var_i0;
  var_i0 = var_l4;
  var_i1 = 0u;
  var_i2 = var_l5;
  var_i3 = 255u;
  var_i2 &= var_i3;
  var_i1 -= var_i2;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B8;}
  goto var_B1;
  var_B9:;
  var_i0 = var_l4;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p1;
  var_i3 = 65u;
  var_i2 -= var_i3;
  var_i3 = 255u;
  var_i2 &= var_i3;
  var_i3 = 26u;
  var_i2 = var_i2 < var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = 255u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 1u;
    goto var_Bfunc;
  }
  var_i0 = var_l6;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B7;}
  var_B8:;
  var_i0 = 1u;
  var_p1 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_l7;
  var_i0 += var_i1;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 126u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_B7:;
  var_i0 = var_p3;
  var_i1 = 64u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p3 = var_i0;
  var_i1 = 4u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 += var_i1;
  var_i1 = 4u;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p3 = var_i0;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = var_p3;
  var_i3 = 65u;
  var_i2 -= var_i3;
  var_i3 = 255u;
  var_i2 &= var_i3;
  var_i3 = 26u;
  var_i2 = var_i2 < var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = 255u;
  var_i0 &= var_i1;
  var_i1 = 46u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
  var_p3 = var_i0;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = var_p3;
  var_i3 = 65u;
  var_i2 -= var_i3;
  var_i3 = 255u;
  var_i2 &= var_i3;
  var_i3 = 26u;
  var_i2 = var_i2 < var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = 255u;
  var_i0 &= var_i1;
  var_i1 = 116u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = 0u;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
  var_p3 = var_i0;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = var_p3;
  var_i3 = 65u;
  var_i2 -= var_i3;
  var_i3 = 255u;
  var_i2 &= var_i3;
  var_i3 = 26u;
  var_i2 = var_i2 < var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = 255u;
  var_i0 &= var_i1;
  var_i1 = 109u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 3u);
  var_p3 = var_i0;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_p3;
  var_i2 = var_p3;
  var_i3 = 65u;
  var_i2 -= var_i3;
  var_i3 = 255u;
  var_i2 &= var_i3;
  var_i3 = 26u;
  var_i2 = var_i2 < var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = 255u;
  var_i0 &= var_i1;
  var_i1 = 112u;
  var_i0 = var_i0 == var_i1;
  var_p1 = var_i0;
  var_B1:;
  var_i0 = var_p1;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73099(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_L1: 
      var_i0 = 16u;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_i2 = 4u;
      var_i3 = 333u;
      var_i0 = w2c_ThePixelsAreAlive_f73265(instance, var_i0, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l2 = var_i0;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_l3 = var_i0;
      var_i0 = var_l2;
      var_j1 = 4294967296ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
      var_i0 = var_l2;
      var_i1 = var_l3;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
      var_i0 = var_l2;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_l3 = var_i0;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l5 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
      var_i2 = 1u;
      var_i1 >>= (var_i2 & 31);
      var_i0 = var_i0 > var_i1;
      if (var_i0) {
        var_i0 = var_l4;
        w2c_ThePixelsAreAlive_f512(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_p0;
      var_i1 = var_l5;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_i1 = var_l3;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = var_l2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_l2 = var_i1;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = 4u;
      var_i0 -= var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l3 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_i1 = 63u;
      var_i0 = var_i0 <= var_i1;
      if (var_i0) {
        var_i0 = var_l3;
        var_i1 = 32u;
        var_i2 = 1088u;
        var_i3 = 8u;
        w2c_ThePixelsAreAlive_f505(instance, var_i0, var_i1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      } else {
        var_i0 = var_l2;
      }
      var_i1 = 5u;
      var_i0 <<= (var_i1 & 31);
      var_i1 = var_p1;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73100(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = 1088u;
  var_i2 = 8u;
  w2c_ThePixelsAreAlive_f506(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73101(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 73u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = 4870176u;
  var_i0 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 4870176u;
  var_i2 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 19u;
    var_i2 = var_p1;
    var_i1 -= var_i2;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73102(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 228u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73103(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 224u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 19u;
  var_i1 = var_p0;
  var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 19u);
  var_i0 -= var_i1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i2 = var_p0;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_p1 = var_i2;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = 275u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 35u, var_i1);
    var_i0 = var_l2;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_l2;
    var_i1 = 1u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = var_l2;
    var_i1 = 81909u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
    var_i0 = var_l2;
    var_i1 = 6u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_i1);
    var_i0 = var_l2;
    var_i1 = var_l3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i2 = var_l4;
    var_i3 = var_p1;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
    var_i0 = var_l2;
    var_i1 = 56u;
    var_i0 += var_i1;
    var_i1 = var_l2;
    var_i2 = 48u;
    var_i1 += var_i2;
    var_i2 = var_l2;
    var_i3 = 16u;
    var_i2 += var_i3;
    w2c_ThePixelsAreAlive_f54372(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i1 = var_l2;
    var_i2 = 16u;
    var_i1 += var_i2;
    w2c_ThePixelsAreAlive_f73330(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p1 = var_i0;
    var_i0 = var_l2;
    var_i1 = 19u;
    var_i2 = var_p0;
    var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
    var_i1 -= var_i2;
    var_i2 = var_p0;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
    var_i3 = var_p0;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 20u);
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_l3 = var_i3;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i2 = var_p1;
    var_i3 = var_l3;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_l2;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_i0 = w2c_ThePixelsAreAlive_f73169(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l2;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73104(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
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
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 200u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_l2;
  var_i1 = 19u;
  var_i2 = var_p0;
  var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
  var_i1 -= var_i2;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_i3 = var_p0;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 20u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_l3 = var_i3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i2 = var_p1;
  var_i3 = var_l3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_l2;
  w2c_ThePixelsAreAlive_f54371(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l3 = var_i0;
  var_i1 = 2u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 275u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 1u;
    var_l3 = var_i0;
  }
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_p1 = var_i0;
  var_i0 = var_l4;
  var_i1 = var_p0;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_l6 = var_i2;
  var_i3 = var_l3;
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_l5 = var_i1;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = 19u;
    var_i2 = var_p0;
    var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
    var_i1 -= var_i2;
    var_i2 = var_p0;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
    var_i3 = var_l3;
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_i0 += var_i1;
    var_i1 = var_l4;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {goto var_B2;}
  }
  var_i0 = var_l3;
  switch (var_i0) {
    case 0: goto var_B5;
    case 1: goto var_B6;
    default: goto var_B4;
  }
  var_B6:;
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  goto var_B4;
  var_B5:;
  var_i0 = var_l6;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_B4:;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_i0;
  var_i1 = var_l4;
  var_i2 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B1;
  var_B2:;
  var_i0 = var_l5;
  var_i1 = var_l4;
  var_i2 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f507(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 19u;
    var_i2 = var_p1;
    var_i1 -= var_i2;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    goto var_B7;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_B7:;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73105(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 212u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l2;
  var_i1 = 200362u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_l2;
  var_i1 = 7u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
  var_i0 = var_l2;
  var_i1 = var_l2;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_l2;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 20u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_p1 = var_i3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_l2;
  var_i1 = 19u;
  var_i2 = var_l2;
  var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
  var_i1 -= var_i2;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_i3 = var_p1;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  var_i0 = var_l2;
  var_i1 = 40u;
  var_i0 += var_i1;
  var_i1 = var_l2;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i2 = var_p0;
  w2c_ThePixelsAreAlive_f54372(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l2;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73106(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 204u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l2;
  var_i1 = 209328u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_l2;
  var_i1 = 4u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
  var_i0 = var_l2;
  var_i1 = var_l2;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_l2;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 20u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_p1 = var_i3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_l2;
  var_i1 = 19u;
  var_i2 = var_l2;
  var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
  var_i1 -= var_i2;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_i3 = var_p1;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  var_i0 = var_l2;
  var_i1 = 40u;
  var_i0 += var_i1;
  var_i1 = var_l2;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i2 = var_p0;
  w2c_ThePixelsAreAlive_f54372(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l2;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73107(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_p1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 73u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = 0u;
  var_i1 = 217362u;
  var_i1 = w2c_ThePixelsAreAlive_f689(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i1;
  var_i1 = !(var_i1);
  if (var_i1) {goto var_B1;}
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_i0 = w2c_ThePixelsAreAlive_f73335(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = 19u;
    var_i1 = var_p0;
    var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 19u);
    var_i0 -= var_i1;
    goto var_B1;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_B1:;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l3;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = var_l2;
  var_i1 = 19u;
  var_i2 = var_p0;
  var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
  var_i1 -= var_i2;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_i3 = var_p0;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 20u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_l5 = var_i3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i2 = var_l4;
  var_i3 = var_l5;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l2;
  var_i1 = 0u;
  var_i2 = 202458u;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = !(var_i2);
  if (var_i2) {goto var_B3;}
  var_i1 = 1u;
  var_i2 = 202459u;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = !(var_i2);
  if (var_i2) {goto var_B3;}
  var_i1 = 2u;
  var_i2 = 202460u;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = !(var_i2);
  if (var_i2) {goto var_B3;}
  var_i1 = 3u;
  var_i2 = 202461u;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = !(var_i2);
  if (var_i2) {goto var_B3;}
  var_i1 = 4u;
  var_i2 = 202462u;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = !(var_i2);
  if (var_i2) {goto var_B3;}
  var_i1 = 5u;
  var_i2 = 202463u;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = !(var_i2);
  if (var_i2) {goto var_B3;}
  var_i1 = 6u;
  var_i2 = 202464u;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = !(var_i2);
  if (var_i2) {goto var_B3;}
  var_i1 = 7u;
  var_i2 = 202465u;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = !(var_i2);
  if (var_i2) {goto var_B3;}
  var_i1 = 8u;
  var_i2 = 202466u;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = !(var_i2);
  if (var_i2) {goto var_B3;}
  var_i1 = 9u;
  var_i2 = 202467u;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = !(var_i2);
  if (var_i2) {goto var_B3;}
  var_i1 = 10u;
  var_i2 = 202468u;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = !(var_i2);
  if (var_i2) {goto var_B3;}
  var_i1 = 11u;
  var_i2 = 202469u;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = !(var_i2);
  if (var_i2) {goto var_B3;}
  var_i1 = 12u;
  var_i2 = 202470u;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = !(var_i2);
  if (var_i2) {goto var_B3;}
  var_i1 = 13u;
  var_i2 = 202471u;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = !(var_i2);
  if (var_i2) {goto var_B3;}
  var_i1 = 14u;
  var_i2 = 202472u;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = !(var_i2);
  if (var_i2) {goto var_B3;}
  var_i1 = 16u;
  var_i2 = 15u;
  var_i3 = 202473u;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_B3:;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l2;
  var_i1 = 202458u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_l2;
  var_i2 = var_l3;
  w2c_ThePixelsAreAlive_f54372(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 16u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f73330(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = var_p1;
  var_i1 = 19u;
  var_i2 = var_p0;
  var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
  var_i1 -= var_i2;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_i3 = var_p0;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 20u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_l2 = var_i3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = var_l3;
  var_i3 = var_l2;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p1;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f73163(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p0;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 20u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 437084u;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f73194(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p0;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = 448u;
  var_i0 = w2c_ThePixelsAreAlive_f815(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_p1;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73108(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 80u;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 64u;
  var_i2 = var_l4;
  var_i3 = 0u;
  var_i4 = 64u;
  var_i2 = w2c_ThePixelsAreAlive_f444(instance, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_env_0x5F_syscall_statfs64(instance->w2c_env_instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f553(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = 4294967295u;
    var_l7 = var_i0;
    goto var_B0;
  }
  var_i0 = var_l3;
  var_i1 = 0u;
  var_i2 = 72u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  var_l6 = var_i1;
  var_i2 = var_l5;
  var_i3 = var_l6;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 44u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  var_B0:;
  var_i0 = var_l4;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l7;
  var_l6 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = 4073088u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p2 = var_i0;
    var_i0 = var_p0;
    var_i1 = var_p1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 435812u;
    var_i1 = var_p0;
    w2c_ThePixelsAreAlive_f73194(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B2;
  }
  var_i0 = var_p2;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 12u);
  var_i1 *= var_i2;
  var_j1 = (u64)(var_i1);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_B2:;
  var_i0 = var_p0;
  var_i1 = 80u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_i1 = 31u;
  var_i0 >>= (var_i1 & 31);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73109(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p1;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f797(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73110(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  var_i1 = var_p0;
  var_i2 = 8u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f73023(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p2;
  var_i1 = var_p0;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = 4u;
  var_i1 |= var_i2;
  w2c_ThePixelsAreAlive_f73023(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f797(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p2;
  var_i0 = !(var_i0);
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73111(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 3559712u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73112(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 3559712u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  w2c_ThePixelsAreAlive_f73252(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73113(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 115372u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73114(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 3559456u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73115(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p2 = var_i0;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p2 = var_i0;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u, var_i1);
  }
  var_i0 = var_p2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73116(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u64 var_p3, u32 var_p4, u32 var_p5, u32 var_p6) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u);
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_j2 = var_p3;
  var_i3 = var_p4;
  var_i4 = var_p5;
  var_i5 = var_p6;
  var_i6 = var_p1;
  var_i6 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i6));
  var_i6 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i6) + 16u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u64, u32, u32, u32), w2c_ThePixelsAreAlive_t86, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_j2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73117(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u64 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u);
  var_p1 = var_i0;
  var_j1 = var_p2;
  var_i2 = var_p3;
  var_i3 = var_p4;
  var_i4 = var_p5;
  var_i5 = var_p1;
  var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5));
  var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5) + 20u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u64, u32, u32, u32), w2c_ThePixelsAreAlive_t78, var_i5, instance->w2c_0x5F_indirect_function_table.data[var_i5].module_instance, var_i0, var_j1, var_i2, var_i3, var_i4);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73118(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u64 var_p3, u32 var_p4, u32 var_p5) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u);
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_j2 = var_p3;
  var_i3 = var_p4;
  var_i4 = var_p5;
  var_i5 = var_p1;
  var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5));
  var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5) + 24u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u64, u32, u32), w2c_ThePixelsAreAlive_t110, var_i5, instance->w2c_0x5F_indirect_function_table.data[var_i5].module_instance, var_i0, var_i1, var_j2, var_i3, var_i4);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73119(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u64 var_p2, u32 var_p3, u32 var_p4) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u);
  var_p1 = var_i0;
  var_j1 = var_p2;
  var_i2 = var_p3;
  var_i3 = var_p4;
  var_i4 = var_p1;
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
  var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 28u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u64, u32, u32), w2c_ThePixelsAreAlive_t65, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_j1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73120(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 1u;
    var_l3 = var_i0;
    goto var_B0;
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u);
  var_l2 = var_i0;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l4 = var_i0;
  var_i0 = var_l2;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = var_l4;
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l2;
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1044u, var_i1);
  var_i0 = var_p1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u, var_i1);
  var_i0 = var_l3;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73121(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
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
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u);
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = var_p1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 32u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73122(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 1052u);
  var_p2 = var_i1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 36u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73123(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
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
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u);
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 40u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73124(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 1052u);
  var_p2 = var_i1;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 44u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73125(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = 4869136u;
  var_i0 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 4869136u;
  var_i2 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 19u;
    var_i2 = var_p1;
    var_i1 -= var_i2;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73126(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 47u;
  var_i0 = var_i0 == var_i1;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73127(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 19u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73128(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p2;
  if (var_i0) {
    var_i0 = var_l3;
  } else {
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i2 = var_p0;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 180u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73129(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0;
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
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 180u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f73335(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p3;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l5;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 1040u);
    var_p2 = var_i1;
    var_i2 = var_p1;
    var_i3 = var_p2;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 44u);
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p4;
    var_i1 = var_l5;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  }
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73130(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 200u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73131(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4871216u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73132(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 1072u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l3;
  var_i1 = 1056u;
  var_i0 += var_i1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l3;
  var_i1 = 1064u;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1048u, var_j1);
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1068u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u);
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i2 = var_l2;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 64u);
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l3;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1064u);
    var_l4 = var_i0;
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u);
    var_l5 = var_i0;
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1048u);
  } else {
    var_i0 = 0u;
  }
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f555(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1056u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1048u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1044u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u, var_i1);
  var_i0 = var_l2;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 60u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1048u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l2;
  var_i1 = var_l3;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 64u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 1040u;
  var_i3 = var_p1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 4u);
  w2c_ThePixelsAreAlive_f541(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_l2 = var_i0;
  var_L2: 
    var_i0 = var_l2;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i1 = 92u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_l4;
      if (var_i0) {goto var_B4;}
      goto var_B3;
    }
    var_i0 = var_l2;
    var_i1 = 47u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_B4:;
    var_i0 = var_l2;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l2 = var_i0;
    goto var_L2;
    var_B3:;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l6 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i0 = 4871244u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l2 = var_i0;
  var_L6: 
    var_i0 = var_l2;
    var_l4 = var_i0;
    if (var_i0) {
      var_i0 = var_l5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_l4;
      var_i2 = 1u;
      var_i1 -= var_i2;
      var_l2 = var_i1;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p1 = var_i0;
      var_i0 = var_l3;
      var_i1 = var_l6;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      var_i0 = var_l3;
      var_i1 = var_l7;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_i0 = var_p1;
      var_i1 = var_l3;
      var_i2 = 8u;
      var_i1 += var_i2;
      var_i2 = var_p1;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
      var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_L6;}
    }
  var_i0 = var_p1;
  var_i1 = var_l5;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_l4;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p1 = var_i0;
  var_i1 = var_p0;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 60u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = 1072u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73133(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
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
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l5 = var_i0;
  var_L2: 
    var_i0 = var_l5;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_i1 = var_l5;
    var_i2 = 1u;
    var_i1 -= var_i2;
    var_l5 = var_i1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = var_l3;
    var_i1 = var_p2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_p2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
    var_i0 = var_l4;
    var_i1 = var_l3;
    var_i2 = 56u;
    var_i1 += var_i2;
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {
      var_i0 = var_l3;
      var_i1 = 275u;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 43u, var_i1);
      var_i0 = var_l3;
      var_i1 = 0u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_l3;
      var_i1 = 1u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
      var_i0 = var_p2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = var_l3;
      var_i1 = 24u;
      var_i0 += var_i1;
      var_i1 = var_p2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_l4 = var_i1;
      var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = var_l5;
      var_i2 = var_l4;
      var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = var_l4;
      var_i0 += var_i1;
      var_i1 = 0u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l3;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u);
      var_p2 = var_i0;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_l3;
        var_i1 = 19u;
        var_i2 = var_l4;
        var_i1 -= var_i2;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 43u, var_i1);
        var_i0 = var_p0;
        var_i1 = var_p2;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
        i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
        i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
        goto var_B0;
      }
      var_i0 = var_l3;
      var_i1 = 32u;
      var_i0 += var_i1;
      var_l5 = var_i0;
      var_i1 = var_l4;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i1 = var_p2;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
      var_i0 = var_p0;
      var_i1 = var_l3;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_p0;
      var_i1 = var_l3;
      var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
      var_i0 = var_p0;
      var_i1 = var_l5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      goto var_B0;
    }
    var_i0 = var_l3;
    var_i1 = var_p2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_p2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
    var_i0 = var_l4;
    var_i1 = var_l3;
    var_i2 = 16u;
    var_i1 += var_i2;
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 188u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_L2;}
  var_i0 = var_l3;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_i2 = var_l3;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = var_l4;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 52u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B0;
  var_B1:;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l4 = var_i0;
  var_i0 = var_l3;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_i2 = var_l3;
  var_i3 = var_l4;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 52u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_l3;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73134(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 1040u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u, var_i1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1044u);
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1048u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1044u, var_i1);
  var_i0 = var_p1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1056u);
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1056u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f555(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u);
  var_p1 = var_i0;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = var_p0;
    var_i2 = var_p1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 60u);
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73135(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u);
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i2 = var_l2;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 64u);
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f555(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 1040u);
  var_l2 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u, var_i1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1044u);
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1048u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1044u, var_i1);
  var_i0 = var_p1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1056u);
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1056u, var_i1);
  var_i0 = var_l2;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 60u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73136(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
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
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u, var_j1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_i0 = var_p0;
  var_i1 = 1048u;
  var_i0 += var_i1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 1056u;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_i2 = 8u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f73132(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73137(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u);
  var_l1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_l1;
  var_i1 = var_p0;
  var_i2 = var_l1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 80u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u64 w2c_ThePixelsAreAlive_f73138(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0;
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
  var_l1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u);
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l1;
    var_i1 = var_l2;
    var_i2 = var_p0;
    var_i3 = var_l2;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 100u);
    var_j1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u64 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t21, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    goto var_B0;
  }
  var_i0 = var_l1;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f73020(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_j0;
  var_B0:;
  var_i0 = var_l1;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_j0 = var_l3;
  FUNC_EPILOGUE;
  return var_j0;
}


void w2c_ThePixelsAreAlive_f73139(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1044u);
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_l2;
    var_i2 = var_p1;
    var_i3 = var_l2;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 44u);
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73140(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 1072u;
  var_i0 -= var_i1;
  var_l1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = 3559988u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = 1064u;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 1044u;
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 1052u;
  var_i0 += var_i1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 1060u;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l1;
  var_i1 = 1056u;
  var_i0 += var_i1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l1;
  var_i1 = 1064u;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1048u, var_j1);
  var_i0 = var_l1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1068u, var_i1);
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_i1 = var_l1;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = var_l1;
    var_i2 = 8u;
    var_i1 += var_i2;
    var_i0 = w2c_ThePixelsAreAlive_f555(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1064u, var_i1);
    var_i0 = var_l2;
    var_i1 = 0u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_l2;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l2;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1068u, var_i1);
  var_i0 = var_p0;
  var_i1 = 1056u;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l1;
  var_i1 = 1072u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73141(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_i1 = var_p1;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = 1044u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = var_l4;
    var_i2 = var_l3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 64u);
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l4;
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f555(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 1040u);
  var_l3 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1044u, var_i1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1044u);
  var_l5 = var_i0;
  var_i0 = var_p0;
  var_i1 = 1052u;
  var_i0 += var_i1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 1048u;
  var_i0 += var_i1;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1056u);
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 1064u;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 1060u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l3;
  var_i1 = var_l4;
  var_i2 = var_l3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 60u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1068u, var_i1);
  var_i0 = var_p0;
  var_i1 = 1056u;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i2 = 1048u;
  var_i1 += var_i2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p1 = var_i1;
  var_i2 = var_l4;
  var_i3 = var_p2;
  var_i4 = 0u;
  var_i5 = var_p1;
  var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5));
  var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5) + 8u);
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t8, var_i5, instance->w2c_0x5F_indirect_function_table.data[var_i5].module_instance, var_i1, var_i2, var_i3, var_i4);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i1;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1069u, var_i1);
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73142(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = var_p1;
  var_i1 = 1048u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_l2;
    var_i2 = var_p1;
    var_i3 = 4u;
    var_i2 += var_i3;
    var_i3 = var_l2;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 44u);
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73143(w2c_ThePixelsAreAlive* instance, u32 var_p0, u64 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  u64 var_j2;
  var_i0 = var_p0;
  var_i1 = 1048u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_l4;
  var_i1 = var_p0;
  var_i2 = 4u;
  var_i1 += var_i2;
  var_j2 = var_p1;
  var_i3 = var_p2;
  var_i4 = var_p3;
  var_i5 = 0u;
  var_i6 = var_l4;
  var_i6 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i6));
  var_i6 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i6) + 16u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u64, u32, u32, u32), w2c_ThePixelsAreAlive_t86, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_j2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73144(w2c_ThePixelsAreAlive* instance, u32 var_p0, u64 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j2;
  var_i0 = var_p0;
  var_i1 = 1048u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_l4;
  var_i1 = var_p0;
  var_i2 = 4u;
  var_i1 += var_i2;
  var_j2 = var_p1;
  var_i3 = var_p2;
  var_i4 = var_p3;
  var_i5 = var_l4;
  var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5));
  var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5) + 24u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u64, u32, u32), w2c_ThePixelsAreAlive_t110, var_i5, instance->w2c_0x5F_indirect_function_table.data[var_i5].module_instance, var_i0, var_i1, var_j2, var_i3, var_i4);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73145(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1068u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 1u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i1 = 1048u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  if (var_i0) {
    var_i0 = var_l1;
    var_i1 = var_p0;
    var_i2 = 4u;
    var_i1 += var_i2;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 28u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  } else {
    var_i0 = 0u;
  }
  var_l1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1069u);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1069u, var_i1);
  }
  var_i0 = var_l1;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73146(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = 3559988u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1068u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = 1048u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  if (var_i0) {
    var_i0 = var_l1;
    var_i1 = var_p0;
    var_i2 = 4u;
    var_i1 += var_i2;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 28u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1069u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1069u, var_i1);
  var_B0:;
  var_i0 = var_p0;
  var_i1 = 1044u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  if (var_i0) {
    var_i0 = var_l1;
    var_i1 = var_p0;
    var_i2 = 4u;
    var_i1 += var_i2;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 64u);
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73147(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = 3559988u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1068u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = 1048u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  if (var_i0) {
    var_i0 = var_l1;
    var_i1 = var_p0;
    var_i2 = 4u;
    var_i1 += var_i2;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 28u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1069u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1069u, var_i1);
  var_B0:;
  var_i0 = var_p0;
  var_i1 = 1044u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  if (var_i0) {
    var_i0 = var_l1;
    var_i1 = var_p0;
    var_i2 = 4u;
    var_i1 += var_i2;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 64u);
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  w2c_ThePixelsAreAlive_f73252(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73148(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 1072u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i0 = var_l3;
  var_i1 = 1048u;
  var_i0 += var_i1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l3;
  var_i1 = 1056u;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_i0 = var_l3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u, var_j1);
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1068u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1064u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i2 = 1064u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f73132(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i1 = var_l3;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = 1044u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  if (var_i0) {
    var_i0 = var_l4;
    var_i1 = var_p1;
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 64u);
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = var_l3;
  var_i0 = w2c_ThePixelsAreAlive_f555(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 1040u);
  var_l4 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1044u, var_i1);
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1044u);
  var_l5 = var_i0;
  var_i0 = var_p0;
  var_i1 = 1052u;
  var_i0 += var_i1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 1048u;
  var_i0 += var_i1;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1056u);
  var_l5 = var_i0;
  var_i0 = var_p0;
  var_i1 = 1064u;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 1060u;
  var_i0 += var_i1;
  var_i1 = var_l5;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l4;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l4;
  var_i1 = var_p1;
  var_i2 = var_l4;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 60u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1068u, var_i1);
  var_i0 = var_p0;
  var_i1 = 1056u;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i2 = 1048u;
  var_i1 += var_i2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l4 = var_i1;
  var_i2 = var_p1;
  var_i3 = var_p2;
  var_i4 = 0u;
  var_i5 = var_l4;
  var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5));
  var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5) + 8u);
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t8, var_i5, instance->w2c_0x5F_indirect_function_table.data[var_i5].module_instance, var_i1, var_i2, var_i3, var_i4);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i1;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1069u, var_i1);
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u);
  var_p0 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_i2 = var_p0;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 64u);
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l3;
  var_i1 = 1072u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73149(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u64 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7;
  u64 var_j1, var_j3;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = 1048u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  if (var_i0) {
    var_i0 = var_l6;
    var_i1 = var_p1;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l7;
    var_i1 = var_p0;
    var_i2 = 4u;
    var_i1 += var_i2;
    var_i2 = var_l6;
    var_i3 = 8u;
    var_i2 += var_i3;
    var_j3 = var_p2;
    var_i4 = var_p3;
    var_i5 = var_p4;
    var_i6 = var_p5;
    var_i7 = var_l7;
    var_i7 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i7));
    var_i7 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i7) + 12u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u64, u32, u32, u32), w2c_ThePixelsAreAlive_t204, var_i7, instance->w2c_0x5F_indirect_function_table.data[var_i7].module_instance, var_i0, var_i1, var_i2, var_j3, var_i4, var_i5, var_i6);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  } else {
    var_i0 = 0u;
  }
  var_p0 = var_i0;
  var_i0 = var_l6;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73150(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = var_p1;
  var_i1 = 1048u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_l2;
    var_i2 = var_p1;
    var_i3 = 4u;
    var_i2 += var_i3;
    var_i3 = var_l2;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 36u);
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t2, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73151(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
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
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = 1048u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = var_p1;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_i1 = var_p0;
    var_i2 = 4u;
    var_i1 += var_i2;
    var_i2 = var_l2;
    var_i3 = 8u;
    var_i2 += var_i3;
    var_i3 = 1u;
    var_i4 = var_l3;
    var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4));
    var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 32u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t8, var_i4, instance->w2c_0x5F_indirect_function_table.data[var_i4].module_instance, var_i0, var_i1, var_i2, var_i3);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  } else {
    var_i0 = 0u;
  }
  var_p0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73152(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u);
  var_l1 = var_i0;
  if (var_i0) {
    var_i0 = var_l1;
    var_i1 = var_p0;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 64u);
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73153(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 129158u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73154(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p1;
  var_i1 = 15u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_i0 = 0u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73155(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p2;
  var_i1 = 15u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_i0 = 0u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73156(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 1u;
  var_i3 = var_p0;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 128u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 1u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73157(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p1;
  var_i1 = 15u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_i0 = 0u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73158(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u64 var_p3) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p1;
  var_i1 = 15u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_i0 = 0u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73159(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 31u;
  var_i0 += var_i1;
  var_i1 = 5u;
  var_i0 >>= (var_i1 & 31);
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73160(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p1;
  var_i1 = 4294967295u;
  var_i0 ^= var_i1;
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_i0 -= var_i1;
  var_i1 = 1u;
  var_i0 &= var_i1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_i2 = 8u;
    var_i1 >>= (var_i2 & 31);
    var_l6 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_i2 = var_l5;
    var_i1 ^= var_i2;
    var_i2 = 255u;
    var_i1 &= var_i2;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = 4871248u;
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_l6;
    var_i1 ^= var_i2;
    var_l3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p1 = var_i0;
  }
  var_i0 = var_l4;
  var_i1 = 0u;
  var_i2 = var_p2;
  var_i1 -= var_i2;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B0;}
  var_L2: 
    var_i0 = var_p1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_i2 = 8u;
    var_i1 >>= (var_i2 & 31);
    var_l5 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_i2 = var_l4;
    var_i1 ^= var_i2;
    var_i2 = 255u;
    var_i1 &= var_i2;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = 4871248u;
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_l5;
    var_i1 ^= var_i2;
    var_l3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
    var_l4 = var_i0;
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_i2 = 8u;
    var_i1 >>= (var_i2 & 31);
    var_l5 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_i2 = var_l4;
    var_i1 ^= var_i2;
    var_i2 = 255u;
    var_i1 &= var_i2;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = 4871248u;
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_l5;
    var_i1 ^= var_i2;
    var_l3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p1;
    var_i1 = 2u;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i1 = var_p2;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L2;}
  var_B0:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73161(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_L0: 
    var_i0 = var_l1;
    var_i1 = 2050u;
    var_i0 *= var_i1;
    var_i1 = 139536u;
    var_i0 &= var_i1;
    var_i1 = var_l1;
    var_i2 = 32800u;
    var_i1 *= var_i2;
    var_i2 = 558144u;
    var_i1 &= var_i2;
    var_i0 |= var_i1;
    var_i1 = 65793u;
    var_i0 *= var_i1;
    var_i1 = 14u;
    var_i0 >>= (var_i1 & 31);
    var_i1 = 1020u;
    var_i0 &= var_i1;
    var_i1 = 4871248u;
    var_i0 += var_i1;
    var_i1 = 0u;
    var_i2 = 638119352u;
    var_i3 = var_l1;
    var_i4 = 24u;
    var_i3 <<= (var_i4 & 31);
    var_i4 = 24u;
    var_i3 = (u32)((s32)var_i3 >> (var_i4 & 31));
    var_i4 = 0u;
    var_i3 = (u32)((s32)var_i3 >= (s32)var_i4);
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_p0 = var_i1;
    var_i2 = 319059676u;
    var_i1 ^= var_i2;
    var_i2 = var_p0;
    var_i3 = var_l1;
    var_i4 = 64u;
    var_i3 &= var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_p0 = var_i1;
    var_i2 = 159529838u;
    var_i1 ^= var_i2;
    var_i2 = var_p0;
    var_i3 = var_l1;
    var_i4 = 32u;
    var_i3 &= var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_p0 = var_i1;
    var_i2 = 79764919u;
    var_i1 ^= var_i2;
    var_i2 = var_p0;
    var_i3 = var_l1;
    var_i4 = 16u;
    var_i3 &= var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_p0 = var_i1;
    var_i2 = 2147483648u;
    var_i1 ^= var_i2;
    var_i2 = var_p0;
    var_i3 = var_l1;
    var_i4 = 8u;
    var_i3 &= var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_p0 = var_i1;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_l2 = var_i1;
    var_i2 = var_l2;
    var_i3 = 79764919u;
    var_i2 ^= var_i3;
    var_i3 = var_p0;
    var_i4 = 0u;
    var_i3 = (u32)((s32)var_i3 >= (s32)var_i4);
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_p0 = var_i1;
    var_i2 = 2147483648u;
    var_i1 ^= var_i2;
    var_i2 = var_p0;
    var_i3 = var_l1;
    var_i4 = 4u;
    var_i3 &= var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_p0 = var_i1;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_l2 = var_i1;
    var_i2 = var_l2;
    var_i3 = 79764919u;
    var_i2 ^= var_i3;
    var_i3 = var_p0;
    var_i4 = 0u;
    var_i3 = (u32)((s32)var_i3 >= (s32)var_i4);
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_p0 = var_i1;
    var_i2 = 2147483648u;
    var_i1 ^= var_i2;
    var_i2 = var_p0;
    var_i3 = var_l1;
    var_i4 = 2u;
    var_i3 &= var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_p0 = var_i1;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_l2 = var_i1;
    var_i2 = var_l2;
    var_i3 = 79764919u;
    var_i2 ^= var_i3;
    var_i3 = var_p0;
    var_i4 = 0u;
    var_i3 = (u32)((s32)var_i3 >= (s32)var_i4);
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_p0 = var_i1;
    var_i2 = 2147483648u;
    var_i1 ^= var_i2;
    var_i2 = var_p0;
    var_i3 = var_l1;
    var_i4 = 1u;
    var_i3 &= var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_p0 = var_i1;
    var_i2 = 1u;
    var_i1 <<= (var_i2 & 31);
    var_l2 = var_i1;
    var_i2 = var_l2;
    var_i3 = 79764919u;
    var_i2 ^= var_i3;
    var_i3 = var_p0;
    var_i4 = 0u;
    var_i3 = (u32)((s32)var_i3 >= (s32)var_i4);
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_p0 = var_i1;
    var_i2 = 24u;
    var_i1 <<= (var_i2 & 31);
    var_i2 = var_p0;
    var_i3 = 8u;
    var_i2 <<= (var_i3 & 31);
    var_i3 = 16711680u;
    var_i2 &= var_i3;
    var_i1 |= var_i2;
    var_i2 = var_p0;
    var_i3 = 8u;
    var_i2 >>= (var_i3 & 31);
    var_i3 = 65280u;
    var_i2 &= var_i3;
    var_i3 = var_p0;
    var_i4 = 24u;
    var_i3 >>= (var_i4 & 31);
    var_i2 |= var_i3;
    var_i1 |= var_i2;
    var_p0 = var_i1;
    var_i2 = 4u;
    var_i1 >>= (var_i2 & 31);
    var_i2 = 252645135u;
    var_i1 &= var_i2;
    var_i2 = var_p0;
    var_i3 = 252645135u;
    var_i2 &= var_i3;
    var_i3 = 4u;
    var_i2 <<= (var_i3 & 31);
    var_i1 |= var_i2;
    var_p0 = var_i1;
    var_i2 = 2u;
    var_i1 >>= (var_i2 & 31);
    var_i2 = 858993459u;
    var_i1 &= var_i2;
    var_i2 = var_p0;
    var_i3 = 858993459u;
    var_i2 &= var_i3;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 |= var_i2;
    var_p0 = var_i1;
    var_i2 = 1u;
    var_i1 >>= (var_i2 & 31);
    var_i2 = 1431655765u;
    var_i1 &= var_i2;
    var_i2 = var_p0;
    var_i3 = 1431655765u;
    var_i2 &= var_i3;
    var_i3 = 1u;
    var_i2 <<= (var_i3 & 31);
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l1;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l1 = var_i0;
    var_i0 = var_l3;
    var_i1 = 255u;
    var_i0 &= var_i1;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = 255u;
    var_i0 &= var_i1;
    var_i1 = var_l3;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_L0;}
  var_i0 = 4872272u;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73162(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4872276u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73163(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0;
  u64 var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 1104u;
  var_i0 -= var_i1;
  var_l1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_j0;
  var_i0 = 4871244u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = var_l1;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l1;
  var_i1 = var_p0;
  var_i2 = var_l1;
  var_i3 = 40u;
  var_i2 += var_i3;
  w2c_ThePixelsAreAlive_f73133(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l1;
  var_i1 = 19u;
  var_i2 = var_l1;
  var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
  var_i1 -= var_i2;
  var_i2 = var_l1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_i3 = var_l1;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 20u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_p0 = var_i3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
  var_i0 = var_l1;
  var_i1 = var_l1;
  var_i2 = var_l1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p0;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_l1;
  var_i1 = 40u;
  var_i0 += var_i1;
  var_i1 = var_l1;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f73136(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_l1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 80u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 180u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_B1:;
  var_i0 = var_l3;
  var_l2 = var_i0;
  var_i0 = var_p0;
  w2c_ThePixelsAreAlive_f73152(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l1;
  var_i1 = 1104u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73164(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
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
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4871244u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_i2 = var_l2;
  var_i3 = 8u;
  var_i2 += var_i3;
  w2c_ThePixelsAreAlive_f73133(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73165(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = instance->w2c_g0;
  var_i1 = 1104u;
  var_i0 -= var_i1;
  var_l1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    var_p0 = var_i0;
    goto var_B0;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = 4871244u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = var_l1;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  var_i0 = var_l1;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_l1;
  var_i1 = var_l3;
  var_i2 = var_l1;
  var_i3 = 40u;
  var_i2 += var_i3;
  w2c_ThePixelsAreAlive_f73133(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l1;
  var_i1 = 19u;
  var_i2 = var_l1;
  var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
  var_i1 -= var_i2;
  var_i2 = var_l1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_i3 = var_l1;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 20u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_p0 = var_i3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
  var_i0 = var_l1;
  var_i1 = var_l1;
  var_i2 = var_l1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p0;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_l1;
  var_i1 = 40u;
  var_i0 += var_i1;
  var_i1 = var_l1;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f73136(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i0 = var_l1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u);
  var_p0 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_l2;
    var_i2 = var_p0;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 84u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  } else {
    var_i0 = 0u;
  }
  var_p0 = var_i0;
  var_i0 = var_l2;
  w2c_ThePixelsAreAlive_f73152(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_l1;
  var_i1 = 1104u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73166(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_l5;
  var_i3 = 12u;
  var_i2 += var_i3;
  var_i3 = var_p2;
  var_i1 = w2c_ThePixelsAreAlive_f55200(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p2 = var_i1;
  if (var_i1) {
    var_i1 = var_l4;
  } else {
    var_i1 = 44u;
    var_i2 = 16u;
    var_i3 = 1u;
    var_i4 = 94u;
    var_i1 = w2c_ThePixelsAreAlive_f73268(instance, var_i1, var_i2, var_i3, var_i4);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i1;
    var_i2 = var_p3;
    var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
    var_l7 = var_i2;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u, var_i2);
    var_i1 = var_p2;
    var_i2 = var_p3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 24u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u, var_i2);
    var_i1 = var_p2;
    var_i2 = 16u;
    var_i1 += var_i2;
    var_l4 = var_i1;
    var_i1 = var_l7;
    var_i2 = 1u;
    var_i1 = var_i1 == var_i2;
    if (var_i1) {
      var_i1 = var_l4;
      var_i2 = var_p3;
      var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1), var_j2);
      var_i1 = var_l4;
      var_i2 = var_p3;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u, var_i2);
      var_i1 = var_l4;
      var_i2 = var_p3;
      var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u, var_j2);
      goto var_B1;
    }
    var_i1 = var_l4;
    var_i2 = var_p3;
    var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1), var_j2);
    var_i1 = var_l4;
    var_i2 = var_p3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u, var_i2);
    var_B1:;
    var_i1 = var_p3;
    var_i2 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1), var_i2);
    var_i1 = var_p3;
    var_i2 = 275u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 19u, var_i2);
    var_i1 = var_l5;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
    var_p3 = var_i1;
    var_i1 = var_p2;
    var_j2 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1), var_j2);
    var_i1 = var_p2;
    var_i2 = var_p3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u, var_i2);
    var_i1 = var_l6;
    var_i2 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1), var_i2);
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p3 = var_i1;
    if (var_i1) {
      var_i1 = var_p1;
      var_i2 = var_p3;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1), var_i2);
      var_i1 = var_l6;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    } else {
      var_i1 = var_p2;
    }
    var_p3 = var_i1;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = var_p3;
    w2c_ThePixelsAreAlive_f759(instance, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p1;
    var_i2 = var_p1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
    var_i3 = 1u;
    var_i2 += var_i3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u, var_i2);
    var_i1 = 1u;
  }
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73167(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, 
      var_l10 = 0, var_l11 = 0, var_l12 = 0;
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
  var_l9 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l9;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l9;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = instance->w2c_g0;
  var_i1 = 1136u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4871244u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = var_l2;
  var_i1 = var_l9;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_l3;
  var_i2 = var_l2;
  var_i3 = 72u;
  var_i2 += var_i3;
  w2c_ThePixelsAreAlive_f73133(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 19u;
  var_i2 = var_l2;
  var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 51u);
  var_i1 -= var_i2;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 40u);
  var_i3 = var_l2;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 52u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_l3 = var_i3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_i1);
  var_i0 = var_l2;
  var_i1 = var_l2;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 32u);
  var_i3 = var_l3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
  var_i0 = var_l2;
  var_i1 = 72u;
  var_i0 += var_i1;
  var_i1 = var_l2;
  var_i2 = 4294967232u;
  var_i1 -= var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f73136(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l7 = var_i0;
  var_i0 = var_l2;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l2;
  var_j1 = 4294967296ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l2;
  var_j1 = 322122547200ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l2;
  var_j1 = 322122547200ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 4871244u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_l8 = var_i0;
  var_i0 = instance->w2c_g0;
  var_i1 = 1072u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l7;
  var_i0 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l10 = var_i0;
  var_i0 = 4871244u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l3 = var_i0;
  var_L1: 
    var_i0 = var_l3;
    var_p0 = var_i0;
    if (var_i0) {
      var_i0 = var_l6;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_p0;
      var_i2 = 1u;
      var_i1 -= var_i2;
      var_l3 = var_i1;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = var_l4;
      var_i1 = var_l10;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      var_i0 = var_l4;
      var_i1 = var_l7;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_i0 = var_l5;
      var_i1 = var_l4;
      var_i2 = 8u;
      var_i1 += var_i2;
      var_i2 = var_l5;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
      var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_L1;}
    }
  var_i0 = var_l6;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = var_l4;
  var_i1 = 1056u;
  var_i0 += var_i1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l4;
  var_i1 = 1064u;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1048u, var_j1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1068u, var_i1);
  var_i0 = var_l4;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_l7;
  var_i2 = 1040u;
  var_i3 = var_l7;
  var_i3 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f541(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l5;
  var_i1 = var_l3;
  var_i2 = var_p0;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l5 = var_i0;
  var_i1 = var_l4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_l5;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 60u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1048u);
  var_l5 = var_i0;
  var_i1 = var_l4;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_l8;
  var_i3 = 0u;
  var_i4 = var_l4;
  var_i5 = 4u;
  var_i4 += var_i5;
  var_i5 = 0u;
  var_i6 = var_l5;
  var_i6 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i6));
  var_i6 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i6) + 168u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t11, var_i6, instance->w2c_0x5F_indirect_function_table.data[var_i6].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1048u);
  var_l5 = var_i0;
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = var_l4;
    var_i2 = 8u;
    var_i1 += var_i2;
    var_i2 = var_l5;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 64u);
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l4;
  var_i1 = 1072u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = 4871244u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f73125(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_i0 = 0u;
  var_l5 = var_i0;
  var_i0 = instance->w2c_g0;
  var_i1 = 48u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_l11 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  if (var_i0) {
    var_L5: 
      var_i0 = var_l4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p0 = var_i0;
      var_i0 = var_l4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_l6 = var_i0;
      var_i0 = var_l4;
      var_i0 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u);
      var_l8 = var_i0;
      var_i0 = var_l4;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
      var_l10 = var_i0;
      var_i0 = var_l3;
      var_i1 = var_l11;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_i2 = var_l5;
      var_i3 = 3u;
      var_i2 >>= (var_i3 & 31);
      var_i3 = 536870908u;
      var_i2 &= var_i3;
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l5;
      var_i3 = 31u;
      var_i2 &= var_i3;
      var_i3 = 1088u;
      var_i2 *= var_i3;
      var_i1 += var_i2;
      var_l12 = var_i1;
      var_i1 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
      var_i0 = var_l3;
      var_i1 = var_l12;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l3;
      var_i1 = 19u;
      var_i2 = var_l8;
      var_i1 -= var_i2;
      var_i2 = var_l6;
      var_i3 = var_l10;
      var_i4 = 1u;
      var_i3 = var_i3 == var_i4;
      var_l8 = var_i3;
      var_i1 = var_i3 ? var_i1 : var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
      var_i0 = var_l3;
      var_i1 = var_l4;
      var_i2 = var_p0;
      var_i3 = var_l8;
      var_i1 = var_i3 ? var_i1 : var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
      var_i0 = var_l3;
      var_i1 = 32u;
      var_i0 += var_i1;
      var_i1 = var_l3;
      var_i2 = var_l3;
      var_i3 = 40u;
      var_i2 += var_i3;
      var_i3 = 1u;
      w2c_ThePixelsAreAlive_f54376(instance, var_i0, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l3;
      var_i1 = 275u;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
      var_i0 = var_l3;
      var_i1 = 0u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l3;
      var_i1 = 1u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
      var_l6 = var_i0;
      var_i0 = var_l3;
      var_i1 = var_l3;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
      var_p0 = var_i1;
      var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = var_l6;
      var_i2 = var_p0;
      var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = var_p0;
      var_i0 += var_i1;
      var_i1 = 0u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l3;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_l3;
        var_i1 = 19u;
        var_i2 = var_p0;
        var_i1 -= var_i2;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
        goto var_B6;
      }
      var_i0 = var_l3;
      var_i1 = var_p0;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_B6:;
      var_i0 = var_l3;
      var_i1 = 40u;
      var_i0 += var_i1;
      var_i1 = var_p1;
      var_i2 = var_l3;
      var_i3 = var_l3;
      w2c_ThePixelsAreAlive_f73166(instance, var_i0, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l3;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l3;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i1 = var_l3;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
        w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l5 = var_i0;
      var_i1 = var_l11;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L5;}
  }
  var_i0 = var_l3;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  if (var_i0) {
    var_i0 = 0u;
    var_p1 = var_i0;
    var_L11: 
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p0 = var_i0;
      var_i1 = var_p1;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_l4 = var_i1;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l3 = var_i0;
      if (var_i0) {
        var_i0 = var_l2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
        var_p0 = var_i0;
        var_i0 = var_l3;
        var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i1 = var_p0;
        w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = var_l2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      } else {
        var_i0 = var_p0;
      }
      var_i1 = var_l4;
      var_i0 += var_i1;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p1;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p1 = var_i0;
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_L11;}
  }
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B13;}
  var_i0 = var_l2;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  if (var_i0) {goto var_B13;}
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B13:;
  var_i0 = var_l2;
  var_j1 = 4294967296ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l2;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_l2;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  w2c_ThePixelsAreAlive_f73152(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 1136u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l9;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = 1u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73168(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  u64 var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 2160u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_j0;
  var_i0 = 4871244u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_l2;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1096u, var_j1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_l2;
  var_i3 = 1096u;
  var_i2 += var_i3;
  w2c_ThePixelsAreAlive_f73133(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 19u;
  var_i2 = var_l2;
  var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 27u);
  var_i1 -= var_i2;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_i3 = var_l2;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 28u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_p1 = var_i3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1092u, var_i1);
  var_i0 = var_l2;
  var_i1 = var_l2;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_i3 = var_p1;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1088u, var_i1);
  var_i0 = var_l2;
  var_i1 = 1096u;
  var_i0 += var_i1;
  var_i1 = var_l2;
  var_i2 = 1088u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f73136(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_l2;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l2;
  var_i1 = 1080u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f73139(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1080u);
  var_l6 = var_j0;
  var_j1 = 4294967296ull;
  var_i0 = var_j0 >= var_j1;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_i1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
    var_i0 = var_l2;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_j1);
    var_i0 = var_l2;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_i1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_l2;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_j1);
    var_i0 = var_l2;
    var_j1 = 1ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_j1);
    var_i0 = var_l2;
    var_j1 = 18446744069414584440ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_j1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
    var_i0 = var_l2;
    var_i1 = 280821u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_l2;
    var_i1 = 8u;
    var_i0 += var_i1;
    w2c_ThePixelsAreAlive_f73201(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_j0 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1080u);
    var_l6 = var_j0;
  }
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f73140(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_i0;
  var_i1 = var_p1;
  var_i2 = 0u;
  var_i0 = w2c_ThePixelsAreAlive_f73141(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_j0 = var_l6;
  var_i0 = (u32)(var_j0);
  var_l3 = var_i0;
  var_i1 = 4294967295u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_l3;
  var_i1 = 19u;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_p0;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 20u);
  var_l4 = var_i3;
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_l4 = var_i0;
  }
  var_i0 = var_l4;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 19u;
    var_i2 = var_l3;
    var_i1 -= var_i2;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    goto var_B4;
  }
  var_i0 = var_p0;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_B4:;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_l4;
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = var_l3;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1080u, var_j1);
  var_i0 = var_l3;
  if (var_i0) {
    var_j0 = var_l6;
    var_j1 = 4294967295ull;
    var_j0 &= var_j1;
    var_l6 = var_j0;
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_l3 = var_i0;
    var_i1 = 2u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
      var_l3 = var_i0;
    }
    var_i0 = var_l5;
    var_j1 = var_l6;
    var_i2 = var_p0;
    var_i3 = var_p0;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
    var_i4 = var_l3;
    var_i5 = 255u;
    var_i4 &= var_i5;
    var_i5 = 1u;
    var_i4 = var_i4 == var_i5;
    var_i2 = var_i4 ? var_i2 : var_i3;
    var_i3 = var_l2;
    var_i4 = 1080u;
    var_i3 += var_i4;
    var_i0 = w2c_ThePixelsAreAlive_f73143(instance, var_i0, var_j1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_i0;
    var_i0 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f73145(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l3;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B6;}
    var_i0 = var_l2;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1080u);
    var_l7 = var_j0;
    goto var_B7;
  }
  var_i0 = var_l5;
  var_i0 = w2c_ThePixelsAreAlive_f73145(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_j0 = var_l6;
  var_j1 = 4294967295ull;
  var_j0 &= var_j1;
  var_l6 = var_j0;
  var_B7:;
  var_i0 = 1u;
  var_l4 = var_i0;
  var_j0 = var_l6;
  var_j1 = var_l7;
  var_i0 = var_j0 == var_j1;
  if (var_i0) {goto var_B2;}
  var_B6:;
  var_i0 = 0u;
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  switch (var_i0) {
    case 0: goto var_B10;
    case 1: goto var_B11;
    case 2: goto var_B11;
    default: goto var_B2;
  }
  var_B11:;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  goto var_B2;
  var_B10:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_B2:;
  var_i0 = var_l5;
  var_i0 = w2c_ThePixelsAreAlive_f73146(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  w2c_ThePixelsAreAlive_f73152(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 2160u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l4;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73169(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  u64 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 1184u;
  var_i0 -= var_i1;
  var_l1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_j0;
  var_i0 = 4871244u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = var_l1;
  var_j1 = var_l6;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_j1);
  var_i0 = var_l1;
  var_i1 = 1152u;
  var_i0 += var_i1;
  var_i1 = var_p0;
  var_i2 = var_l1;
  var_i3 = 88u;
  var_i2 += var_i3;
  w2c_ThePixelsAreAlive_f73133(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 1u;
  var_l3 = var_i0;
  var_i0 = 19u;
  var_i1 = var_l1;
  var_i2 = 1171u;
  var_i1 += var_i2;
  var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i0 -= var_i1;
  var_i1 = var_l1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 1160u);
  var_i2 = var_l1;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 1172u);
  var_p0 = var_i2;
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l1;
    var_i1 = var_l2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_l1;
    var_i2 = 1152u;
    var_i1 += var_i2;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 1152u);
    var_i3 = var_p0;
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_i1);
    var_i0 = var_l1;
    var_i1 = 88u;
    var_i0 += var_i1;
    var_i1 = var_l1;
    var_i2 = 80u;
    var_i1 += var_i2;
    var_i0 = w2c_ThePixelsAreAlive_f73136(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u);
    var_l2 = var_i0;
    if (var_i0) {
      var_i0 = var_l2;
      var_i1 = var_p0;
      var_i2 = var_l2;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 180u);
      var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    } else {
      var_i0 = 0u;
    }
    if (var_i0) {
      var_i0 = var_p0;
      var_i0 = w2c_ThePixelsAreAlive_f73137(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l3 = var_i0;
      goto var_B1;
    }
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u);
    var_l2 = var_i0;
    if (var_i0) {
      var_i0 = var_l2;
      var_i1 = var_p0;
      var_i2 = var_l2;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 120u);
      var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    } else {
      var_i0 = 0u;
    }
    if (var_i0) {goto var_B1;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u);
    var_i1 = 7u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i0 = w2c_ThePixelsAreAlive_f73137(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      if (var_i0) {goto var_B1;}
    }
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1152u);
    var_l3 = var_i0;
    var_i0 = var_l1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1172u);
    var_l2 = var_i0;
    var_i0 = var_l1;
    var_i1 = 48u;
    var_i0 += var_i1;
    var_i1 = 4871244u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l4 = var_i1;
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 236u);
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
    var_l4 = var_i0;
    var_i0 = var_l1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u);
    var_l5 = var_i0;
    var_i0 = var_l1;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = 4871244u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    w2c_ThePixelsAreAlive_f73125(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l1;
    var_i1 = var_l1;
    var_i2 = 1152u;
    var_i1 += var_i2;
    var_i2 = var_l3;
    var_i3 = var_l2;
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l1;
    var_i1 = var_l1;
    var_i2 = 48u;
    var_i1 += var_i2;
    var_i2 = var_l4;
    var_i3 = var_l5;
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_l1;
    var_i2 = 16u;
    var_i1 += var_i2;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
    var_i3 = var_l1;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 36u);
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = 445408u;
    var_i1 = var_l1;
    w2c_ThePixelsAreAlive_f73194(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_i1 = var_l1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
      var_i1 = var_l1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 72u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 0u;
    var_l3 = var_i0;
    var_B1:;
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f73152(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1172u);
  } else {
    var_i0 = var_p0;
  }
  var_i1 = 255u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1152u);
    var_i1 = var_l1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 1176u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l1;
  var_i1 = 1184u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l3;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73170(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i1 = 73u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 35u, var_i1);
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73171(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f73172(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73172(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 96u;
  var_i0 -= var_i1;
  var_l1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 1u;
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l2;
  var_i0 = w2c_ThePixelsAreAlive_f73145(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B0;}
  var_i0 = var_l1;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_l1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l1;
  var_i1 = 73u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l1;
  var_i1 = 13u;
  var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = 423549u;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 5u, var_j1);
  var_i0 = var_l2;
  var_i1 = 423544u;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 13u, var_i1);
  var_i0 = var_l1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_l1;
    var_i1 = 6u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    goto var_B1;
  }
  var_i0 = var_l1;
  var_i1 = 13u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_B1:;
  var_i0 = var_l1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l2 = var_i1;
  var_i2 = var_l2;
  var_i2 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f73192(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = var_l1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l3 = var_i0;
  var_i0 = var_l1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_i1);
  var_i0 = var_l1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
  var_i0 = var_l1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
  var_i0 = var_l1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  var_i0 = var_l1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_l1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
  var_i0 = var_l1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_j1);
  var_i0 = var_l1;
  var_j1 = 1ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_j1);
  var_i0 = var_l1;
  var_j1 = 18446744069414584818ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_j1);
  var_i0 = var_l1;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_l1;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_i1);
  var_i0 = var_l1;
  var_i1 = var_l1;
  var_i2 = var_l2;
  var_i3 = var_l3;
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_l1;
  var_i1 = 32u;
  var_i0 += var_i1;
  w2c_ThePixelsAreAlive_f73201(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = 0u;
  var_l3 = var_i0;
  var_B0:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    w2c_ThePixelsAreAlive_f73152(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i1 = 57u;
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i1 = 57u;
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l1;
  var_i1 = 96u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l3;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73173(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  u64 var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 1104u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_j0;
  var_i0 = 4871244u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_l5;
  var_j1 = var_l9;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p1;
  var_i2 = var_l5;
  var_i3 = 40u;
  var_i2 += var_i3;
  w2c_ThePixelsAreAlive_f73133(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l5;
  var_i1 = 19u;
  var_i2 = var_l5;
  var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
  var_i1 -= var_i2;
  var_i2 = var_l5;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_i3 = var_l5;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 20u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_p1 = var_i3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
  var_i0 = var_l5;
  var_i1 = var_l5;
  var_i2 = var_l5;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p1;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_l5;
  var_i1 = 40u;
  var_i0 += var_i1;
  var_i1 = var_l5;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f73136(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_l5;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l5;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_l6 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  if (var_i0) {
    var_i0 = var_l4;
    w2c_ThePixelsAreAlive_f73152(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l4;
    var_i1 = 57u;
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l4 = var_i0;
  if (var_i0) {
    var_i0 = var_l4;
    var_i0 = w2c_ThePixelsAreAlive_f73145(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l4 = var_i0;
    if (var_i0) {
      var_i0 = var_l4;
      var_i1 = var_l4;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l4;
      var_i1 = 57u;
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  }
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = 1064u;
  var_i1 = 57u;
  var_i2 = 4u;
  var_i3 = 412u;
  var_i0 = w2c_ThePixelsAreAlive_f73265(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u, var_j1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_i0 = var_l4;
  var_i1 = 1048u;
  var_i0 += var_i1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l4;
  var_i1 = 1056u;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l4;
  var_i1 = var_l6;
  w2c_ThePixelsAreAlive_f73135(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 1072u;
  var_i1 = 57u;
  var_i2 = 4u;
  var_i3 = 413u;
  var_i0 = w2c_ThePixelsAreAlive_f73265(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i0 = w2c_ThePixelsAreAlive_f73140(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l7 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p3;
  var_i1 = 30u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = 31u;
  var_i0 = (u32)((s32)var_i0 >> (var_i1 & 31));
  var_i1 = 5u;
  var_i0 &= var_i1;
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_i0;
  var_L4: 
    var_i0 = var_l7;
    var_i1 = var_l8;
    var_i2 = var_p2;
    var_i0 = w2c_ThePixelsAreAlive_f73141(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p3 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 = var_i0 > var_i1;
      var_l6 = var_i0;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i0 = var_l6;
      if (var_i0) {goto var_L4;}
    }
  var_i0 = var_p3;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = w2c_ThePixelsAreAlive_f73172(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p3;
  var_p0 = var_i0;
  var_i0 = var_p1;
  w2c_ThePixelsAreAlive_f73152(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l5;
  var_i1 = 1104u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73174(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1, var_j2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = var_p2;
  var_j1 = (u64)(var_i1);
  var_i2 = var_p1;
  var_i3 = var_l3;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i0 = w2c_ThePixelsAreAlive_f73144(instance, var_i0, var_j1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i2 = var_p0;
  var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_j1 += var_j2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73175(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 0u;
  var_i0 = var_i0 != var_i1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = 0u;
  var_i1 = var_i1 != var_i2;
  var_i0 &= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73176(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4872396u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73177(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 1u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 2u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 3u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 5u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 5u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 6u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 6u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 7u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 7u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 8u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 9u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 9u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 10u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 10u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 11u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 11u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 12u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 13u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 13u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 14u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 14u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 15u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 15u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 16u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 17u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 17u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 18u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 18u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 19u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 20u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 21u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 21u;
    goto var_Bfunc;
  }
  var_i0 = 23u;
  var_i1 = 22u;
  var_i2 = var_p0;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 22u);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73178(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, 
      var_l9 = 0, var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4872512u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B0;}
  var_i0 = 4872516u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_i0;
  var_i0 = 1u;
  var_l4 = var_i0;
  var_L1: 
    var_i0 = var_l9;
    var_i1 = var_l2;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l1 = var_i0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 45u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B2;}
    var_i0 = var_l1;
    var_i1 = 2u;
    var_i2 = 1u;
    var_i3 = var_l1;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 1u);
    var_i4 = 45u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l1 = var_i0;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
    if (var_i0) {
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i1 = var_l1;
      var_i0 += var_i1;
      var_l10 = var_i0;
      var_L5: 
        var_i0 = var_l5;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l1 = var_i0;
        var_i1 = 32u;
        var_i0 += var_i1;
        var_i1 = var_l1;
        var_i2 = var_l1;
        var_i3 = 65u;
        var_i2 -= var_i3;
        var_i3 = 255u;
        var_i2 &= var_i3;
        var_i3 = 26u;
        var_i2 = var_i2 < var_i3;
        var_i0 = var_i2 ? var_i0 : var_i1;
        var_i1 = 255u;
        var_i0 &= var_i1;
        var_l7 = var_i0;
        var_i1 = var_l3;
        var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_l1 = var_i1;
        var_i2 = 32u;
        var_i1 += var_i2;
        var_i2 = var_l1;
        var_i3 = var_l1;
        var_i4 = 65u;
        var_i3 -= var_i4;
        var_i4 = 255u;
        var_i3 &= var_i4;
        var_i4 = 26u;
        var_i3 = var_i3 < var_i4;
        var_i1 = var_i3 ? var_i1 : var_i2;
        var_l8 = var_i1;
        var_i2 = 255u;
        var_i1 &= var_i2;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_B3;}
        var_i0 = var_l1;
        var_i1 = 255u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B2;}
        var_i0 = var_l3;
        var_i1 = 1u;
        var_i0 += var_i1;
        var_l3 = var_i0;
        var_i0 = var_l5;
        var_i1 = 1u;
        var_i0 += var_i1;
        var_l5 = var_i0;
        var_i1 = var_l10;
        var_i0 = var_i0 < var_i1;
        if (var_i0) {goto var_L5;}
    }
    var_i0 = var_l3;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l1 = var_i0;
    var_i1 = 32u;
    var_i0 += var_i1;
    var_i1 = var_l1;
    var_i2 = var_l1;
    var_i3 = 65u;
    var_i2 -= var_i3;
    var_i3 = 255u;
    var_i2 &= var_i3;
    var_i3 = 26u;
    var_i2 = var_i2 < var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l8 = var_i0;
    var_i0 = 0u;
    var_l7 = var_i0;
    var_B3:;
    var_i0 = var_l7;
    var_i1 = var_l8;
    var_i2 = 255u;
    var_i1 &= var_i2;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B0;}
    var_B2:;
    var_i0 = var_l2;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l2 = var_i0;
    var_i1 = var_l6;
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    var_l4 = var_i0;
    var_i0 = var_l2;
    var_i1 = var_l6;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l4;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73179(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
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
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_j1 = 4294967296ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_j1 = 4294967296ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 4872512u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = var_l6;
  var_i2 = 28u;
  var_i3 = 4u;
  w2c_ThePixelsAreAlive_f505(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4872512u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B0;}
  var_i0 = 0u;
  var_l6 = var_i0;
  var_L1: 
    var_i0 = 4872516u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l6;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i0 = var_l3;
    var_i1 = 1u;
    var_i0 &= var_i1;
    if (var_i0) {
      var_i0 = var_l5;
      var_i1 = 45u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {
        var_i0 = var_l5;
        if (var_i0) {goto var_B4;}
        goto var_B0;
      }
      var_i0 = var_l4;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
      var_l3 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B4;}
      var_i0 = var_l3;
      var_i1 = 48u;
      var_i0 -= var_i1;
      var_i1 = 255u;
      var_i0 &= var_i1;
      var_i1 = 9u;
      var_i0 = var_i0 > var_i1;
      if (var_i0) {goto var_B0;}
      var_B4:;
      var_i0 = var_l2;
      var_i1 = 275u;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
      var_i0 = var_l2;
      var_i1 = 0u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l2;
      var_i1 = 1u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_l2;
      var_i1 = var_l4;
      var_i1 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l3 = var_i1;
      var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = var_l4;
      var_i2 = var_l3;
      var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = var_l3;
      var_i0 += var_i1;
      var_i1 = 0u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l2;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_l2;
        var_i1 = 19u;
        var_i2 = var_l3;
        var_i1 -= var_i2;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
        goto var_B6;
      }
      var_i0 = var_l2;
      var_i1 = var_l3;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_B6:;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_l4 = var_i0;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i2 = 1u;
      var_i1 >>= (var_i2 & 31);
      var_i0 = var_i0 > var_i1;
      if (var_i0) {
        var_i0 = var_p0;
        w2c_ThePixelsAreAlive_f534(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_p0;
      var_i1 = var_l3;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_l3 = var_i0;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_l4;
      var_i2 = 28u;
      var_i1 *= var_i2;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i1 = 0u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l4;
      var_i1 = var_l3;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_l4;
      var_i1 = 275u;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
      var_i0 = var_l4;
      var_i1 = var_l2;
      w2c_ThePixelsAreAlive_f73328(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l2;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i1 = var_l2;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
        w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = 1u;
      goto var_B2;
    }
    var_i0 = 0u;
    var_i1 = var_l5;
    var_i2 = 45u;
    var_i1 = var_i1 != var_i2;
    if (var_i1) {goto var_B2;}
    var_i0 = var_l4;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
    var_l5 = var_i0;
    var_i0 = var_l2;
    var_i1 = 275u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    var_i0 = var_l2;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l2;
    var_i1 = 1u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l7 = var_i0;
    var_i0 = var_l2;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l3 = var_i1;
    var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_l7;
    var_i2 = var_l3;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_l3;
    var_i0 += var_i1;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l4;
    var_i1 = 2u;
    var_i2 = 1u;
    var_i3 = var_l5;
    var_i4 = 45u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i0 = var_l2;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_l5 = var_i0;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = var_l2;
      var_i1 = 19u;
      var_i2 = var_l3;
      var_i1 -= var_i2;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
      goto var_B10;
    }
    var_i0 = var_l2;
    var_i1 = var_l3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_B10:;
    var_i0 = var_l4;
    var_i1 = var_l2;
    var_i2 = var_l2;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i3 = var_l5;
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_i0 = w2c_ThePixelsAreAlive_f518(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i0;
    var_i0 = var_l2;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l4;
    var_i0 = !(var_i0);
    var_B2:;
    var_l3 = var_i0;
    var_i0 = var_l6;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_i1 = 4872512u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73180(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73181(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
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
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_l2;
  var_i2 = 8u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f73179(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = 1u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
    var_i0 = var_p0;
    var_i1 = 275u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    goto var_B0;
  }
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f73328(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f63254(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73182(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_L1: 
      var_i0 = var_l5;
      var_i1 = var_l3;
      var_i2 = 28u;
      var_i1 *= var_i2;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
      var_i0 = !(var_i0);
      if (var_i0) {
        var_i0 = var_l4;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i1 = var_l4;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
        w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l3 = var_i0;
      var_i1 = var_l6;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L1;}
  }
  var_i0 = var_p2;
  var_i1 = var_p1;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i1 = 28u;
  var_i0 = I32_DIV_S(var_i0, var_i1);
  var_l5 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i2 = 1u;
  var_i1 >>= (var_i2 & 31);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_l5;
    var_i2 = 1u;
    w2c_ThePixelsAreAlive_f54880(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l3;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_p2 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p0 = var_i0;
    var_i0 = 0u;
    var_l4 = var_i0;
    var_L5: 
      var_i0 = var_p0;
      var_i1 = var_l4;
      var_i2 = 28u;
      var_i1 *= var_i2;
      var_l6 = var_i1;
      var_i0 += var_i1;
      var_l3 = var_i0;
      var_i1 = 0u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l3;
      var_i1 = var_p2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_l3;
      var_i1 = 275u;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
      var_i0 = var_l3;
      var_i1 = var_p1;
      var_i2 = var_l6;
      var_i1 += var_i2;
      w2c_ThePixelsAreAlive_f73328(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i1 = var_l5;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L5;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73183(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = 1u;
  var_l5 = var_i0;
  var_i0 = 19u;
  var_i1 = var_p2;
  var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 19u);
  var_i0 -= var_i1;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i2 = var_p2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = var_p1;
  var_i1 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i1;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_i1 = 19u;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_l5 = var_i0;
  var_i1 = 2u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 1u;
  var_l5 = var_i0;
  var_B0:;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_l6 = var_i2;
  var_i3 = var_l5;
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_l4 = var_i1;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_l4;
    var_i1 = 19u;
    var_i2 = var_p0;
    var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
    var_i1 -= var_i2;
    var_i2 = var_p0;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
    var_i3 = var_l5;
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_i0 += var_i1;
    var_i1 = var_p1;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {goto var_B2;}
  }
  var_i0 = var_l5;
  switch (var_i0) {
    case 0: goto var_B5;
    case 1: goto var_B6;
    default: goto var_B4;
  }
  var_B6:;
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  goto var_B4;
  var_B5:;
  var_i0 = var_l6;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_B4:;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i1 = var_p1;
  var_i2 = var_l3;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B1;
  var_B2:;
  var_i0 = var_l4;
  var_i1 = var_p1;
  var_i2 = var_l3;
  var_i0 = w2c_ThePixelsAreAlive_f507(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  var_i0 = var_l3;
  var_i1 = var_l4;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 19u;
    var_i2 = var_l3;
    var_i1 -= var_i2;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    goto var_B7;
  }
  var_i0 = var_p0;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_B7:;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = var_p2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p2;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 20u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_l3 = var_i3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i2 = 19u;
  var_i3 = var_p2;
  var_i3 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 19u);
  var_i2 -= var_i3;
  var_i3 = var_p2;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_i4 = var_l3;
  var_i2 = var_i4 ? var_i2 : var_i3;
  w2c_ThePixelsAreAlive_f73192(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73184(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = 19u;
  var_i1 = var_p1;
  var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 19u);
  var_i0 -= var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i2 = var_p1;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = 293925u;
  var_i1 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i1;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_i1 = 19u;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_l3;
    var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f73328(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 293925u;
  var_i2 = var_l2;
  w2c_ThePixelsAreAlive_f73192(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73185(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0;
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
  var_l1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = var_l1;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
  var_i0 = var_l1;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_l1;
  var_i1 = 40u;
  var_i0 += var_i1;
  var_i1 = var_l1;
  var_i2 = 32u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f54371(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l1;
  var_i1 = var_l1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_j1);
  var_i0 = var_l1;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f73163(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l1;
  var_i1 = var_l1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = 0u;
  var_i1 = var_l1;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i1 = w2c_ThePixelsAreAlive_f73185(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = !(var_i1);
  if (var_i1) {goto var_B0;}
  var_B1:;
  var_i0 = var_l1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f73169(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_l2 = var_i0;
  var_i0 = var_l1;
  var_i1 = 48u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73186(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 1u;
  var_i1 = 32u;
  var_i2 = var_p0;
  var_i3 = var_p0;
  var_i4 = 32u;
  var_i3 = var_i3 > var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i2 = 1u;
  var_i3 = var_p0;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i1 = I32_CLZ(var_i1);
  var_i2 = 31u;
  var_i1 ^= var_i2;
  var_i0 <<= (var_i1 & 31);
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73187(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 31u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = 3560004u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73188(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = 16u;
  var_i2 = 127735u;
  w2c_ThePixelsAreAlive_f54378(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73189(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0;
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
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l2 = var_i0;
    var_i0 = var_l1;
    var_i0 = w2c_ThePixelsAreAlive_f63254(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_l2;
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73190(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294959104u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l3;
  var_i1 = 0u;
  var_i2 = 8192u;
  var_i0 = w2c_ThePixelsAreAlive_f444(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i1 = 8192u;
  var_i2 = var_p1;
  var_i3 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f484(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = var_p0;
  w2c_env_JS_Log_Dump(instance->w2c_env_instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = 4294959104u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73191(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4872584u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4872580u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i1 = 4294967295u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f560(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4872580u;
    var_i1 = 4294967295u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73192(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p2;
  if (var_i0) {
    var_i0 = 19u;
    var_i1 = var_p0;
    var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 19u);
    var_i0 -= var_i1;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_i2 = var_p0;
    var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
    var_i3 = 1u;
    var_i2 = var_i2 == var_i3;
    var_l3 = var_i2;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l6 = var_i0;
    var_i1 = var_p2;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i1 = 19u;
    var_i2 = var_p0;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
    var_i3 = var_l3;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_l4 = var_i1;
    var_i0 = var_i0 <= var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = var_l3;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_l3 = var_i0;
      var_i1 = var_l6;
      var_i0 += var_i1;
      var_i1 = var_p1;
      var_i2 = var_p2;
      var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B1;
    }
    var_i0 = var_l4;
    var_i1 = 1u;
    var_i0 <<= (var_i1 & 31);
    var_l4 = var_i0;
    var_i1 = var_l5;
    var_i2 = var_l4;
    var_i3 = var_l5;
    var_i2 = var_i2 > var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l4 = var_i0;
    var_i0 = var_p1;
    var_i1 = var_p0;
    var_i2 = var_p0;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i3 = var_l3;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_l7 = var_i1;
    var_i0 = var_i0 >= var_i1;
    var_i1 = var_l6;
    var_i2 = var_l7;
    var_i1 += var_i2;
    var_i2 = var_p1;
    var_i1 = var_i1 > var_i2;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = var_l4;
      var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l3 = var_i0;
      var_i1 = var_l6;
      var_i0 += var_i1;
      var_i1 = var_p1;
      var_i2 = var_p2;
      var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B1;
    }
    var_i0 = var_p0;
    var_i1 = var_l4;
    var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_i0;
    var_i1 = var_l6;
    var_i0 += var_i1;
    var_i1 = var_l3;
    var_i2 = var_p1;
    var_i3 = var_l7;
    var_i2 -= var_i3;
    var_i1 += var_i2;
    var_i2 = var_p2;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B1:;
    var_i0 = var_l3;
    var_i1 = var_l5;
    var_i0 += var_i1;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = 19u;
      var_i2 = var_l5;
      var_i1 -= var_i2;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
      goto var_Bfunc;
    }
    var_i0 = var_p0;
    var_i1 = var_l5;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  }
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73193(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 128u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4872612u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = 4872613u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 1u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_l3;
  var_j1 = w2c_ThePixelsAreAlive_f73021(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_j1);
  var_i0 = var_l3;
  var_i1 = 72u;
  var_i0 += var_i1;
  var_i1 = var_l3;
  var_i2 = 68u;
  var_i1 += var_i2;
  var_i2 = var_l3;
  var_i3 = 4294967232u;
  var_i2 -= var_i3;
  var_i3 = var_l3;
  var_i4 = 60u;
  var_i3 += var_i4;
  var_i4 = var_l3;
  var_i5 = 56u;
  var_i4 += var_i5;
  var_i5 = var_l3;
  var_i6 = 52u;
  var_i5 += var_i6;
  var_i6 = var_l3;
  var_i7 = 48u;
  var_i6 += var_i7;
  var_i7 = var_l3;
  var_i8 = 44u;
  var_i7 += var_i8;
  w2c_ThePixelsAreAlive_f73019(instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u);
  var_l4 = var_i0;
  var_i0 = var_l3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 64u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 60u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 52u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 108u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 124u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l4;
  var_i2 = 10000u;
  var_i1 = I32_DIV_S(var_i1, var_i2);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_i1);
  var_i0 = var_l3;
  var_i1 = 58u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u, var_i1);
  var_i0 = var_l3;
  var_i1 = 1035u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 68u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i2 = 8u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_i1);
  var_i0 = var_l3;
  var_i1 = 4872660u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_l3;
  var_i2 = 80u;
  var_i1 += var_i2;
  var_i2 = var_l3;
  var_i3 = 88u;
  var_i2 += var_i3;
  w2c_ThePixelsAreAlive_f54474(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p1 = var_i0;
  var_i0 = var_l3;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  var_l4 = var_i0;
  var_i0 = var_l3;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_i1);
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_l4;
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p2 = var_i0;
  var_i0 = 4872572u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p2;
    var_i2 = var_l3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 80u);
    var_i3 = var_p1;
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B2;}
  }
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i2 = var_l3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 80u);
  w2c_ThePixelsAreAlive_f73190(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B2:;
  var_i0 = var_l3;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B0;
  var_B1:;
  var_i0 = var_l3;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = 4872572u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i2 = var_l3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
    var_i3 = var_p2;
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B0;}
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_l3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  w2c_ThePixelsAreAlive_f73190(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_l3;
  var_i1 = 128u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73194(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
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
  var_i0 = var_l2;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 5u;
  var_i1 = var_p0;
  var_i2 = var_p1;
  w2c_ThePixelsAreAlive_f73193(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73195(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, 
      var_l9 = 0, var_l10 = 0, var_l11 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294967232u;
  var_i0 += var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = 158185u;
  var_i1 = w2c_ThePixelsAreAlive_f73196(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
  var_i0 = var_l2;
  var_i1 = 158185u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_l2;
  var_i1 = 56u;
  var_i0 += var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f73178(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l2;
  var_i1 = 158185u;
  var_i1 = w2c_ThePixelsAreAlive_f73196(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_l2;
  var_i1 = 158185u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_l2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_i1 = var_l2;
  var_i2 = 16u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f73181(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 24u;
  var_i0 += var_i1;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  var_l7 = var_i1;
  var_i2 = var_l2;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 44u);
  var_l9 = var_i2;
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_l1 = var_i2;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l5 = var_i0;
  var_i1 = 19u;
  var_i2 = var_l2;
  var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 43u);
  var_i1 -= var_i2;
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 32u);
  var_i3 = var_l1;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_l8 = var_i1;
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i0 = 158860u;
  var_l1 = var_i0;
  var_i0 = var_l8;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l5;
    var_p0 = var_i0;
    var_L6: 
      var_i0 = var_p0;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l3 = var_i0;
      var_i1 = var_l1;
      var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_l4 = var_i1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B4;}
      var_i0 = var_l3;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B3;}
      var_i0 = var_l1;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l1 = var_i0;
      var_i0 = var_p0;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p0 = var_i0;
      var_i1 = var_l6;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_L6;}
  }
  var_i0 = var_l1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = 0u;
  var_l3 = var_i0;
  var_B4:;
  var_i0 = 0u;
  var_l1 = var_i0;
  var_i0 = var_l3;
  var_i1 = var_l4;
  var_i2 = 255u;
  var_i1 &= var_i2;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B2;}
  var_B3:;
  var_i0 = 37667u;
  var_l1 = var_i0;
  var_i0 = var_l8;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l5;
    var_p0 = var_i0;
    var_L10: 
      var_i0 = var_p0;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l3 = var_i0;
      var_i1 = var_l1;
      var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_l4 = var_i1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B8;}
      var_i0 = var_l3;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B7;}
      var_i0 = var_l1;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l1 = var_i0;
      var_i0 = var_p0;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p0 = var_i0;
      var_i1 = var_l6;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_L10;}
  }
  var_i0 = var_l1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = 0u;
  var_l3 = var_i0;
  var_B8:;
  var_i0 = 1u;
  var_l1 = var_i0;
  var_i0 = var_l3;
  var_i1 = var_l4;
  var_i2 = 255u;
  var_i1 &= var_i2;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B2;}
  var_B7:;
  var_i0 = 121639u;
  var_l1 = var_i0;
  var_i0 = var_l8;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
  if (var_i0) {
    var_L13: 
      var_i0 = var_l5;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p0 = var_i0;
      var_i1 = var_l1;
      var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_l3 = var_i1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B11;}
      var_i0 = var_p0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
      var_i0 = var_l1;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l1 = var_i0;
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l5 = var_i0;
      var_i1 = var_l6;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_L13;}
  }
  var_i0 = var_l1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = 0u;
  var_p0 = var_i0;
  var_B11:;
  var_i0 = 2u;
  var_l1 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_l3;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B1;}
  var_B2:;
  var_i0 = 4072512u;
  var_i1 = var_l1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4072480u;
  var_i1 = var_l1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4072484u;
  var_i1 = var_l1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4072516u;
  var_i1 = var_l1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4072488u;
  var_i1 = var_l1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4072520u;
  var_i1 = var_l1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4072492u;
  var_i1 = var_l1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4072524u;
  var_i1 = var_l1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4072496u;
  var_i1 = var_l1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4072528u;
  var_i1 = var_l1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4072500u;
  var_i1 = var_l1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4072532u;
  var_i1 = var_l1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_B1:;
  var_i0 = var_l9;
  if (var_i0) {goto var_B0;}
  var_i0 = var_l7;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_l2;
  var_i1 = 173586u;
  var_i1 = w2c_ThePixelsAreAlive_f73197(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l2;
  var_i1 = 173586u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l2;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f73178(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = 173586u;
    var_i1 = w2c_ThePixelsAreAlive_f73197(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l2;
    var_i1 = 173586u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l2;
    var_i1 = 24u;
    var_i0 += var_i1;
    var_i1 = var_l2;
    w2c_ThePixelsAreAlive_f73179(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
    var_l10 = var_i0;
    if (var_i0) {
      var_i0 = 0u;
      var_l7 = var_i0;
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
      var_l11 = var_i0;
      var_L16: 
        var_i0 = var_l11;
        var_i1 = var_l7;
        var_i2 = 28u;
        var_i1 *= var_i2;
        var_i0 += var_i1;
        var_l1 = var_i0;
        var_i1 = var_l1;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_i2 = var_l1;
        var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
        var_i3 = 1u;
        var_i2 = var_i2 == var_i3;
        var_p0 = var_i2;
        var_i0 = var_i2 ? var_i0 : var_i1;
        var_l8 = var_i0;
        var_i1 = 19u;
        var_i2 = var_l1;
        var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
        var_i1 -= var_i2;
        var_i2 = var_l1;
        var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
        var_i3 = var_p0;
        var_i1 = var_i3 ? var_i1 : var_i2;
        var_l9 = var_i1;
        var_i0 += var_i1;
        var_l5 = var_i0;
        var_i0 = 0u;
        var_l4 = var_i0;
        var_L17: 
          var_i0 = 447690u;
          var_l1 = var_i0;
          var_i0 = var_l4;
          var_i1 = 5u;
          var_i0 = var_i0 <= var_i1;
          if (var_i0) {
            var_i0 = var_l4;
            var_i1 = 2u;
            var_i0 <<= (var_i1 & 31);
            var_i1 = 3560088u;
            var_i0 += var_i1;
            var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
            var_l1 = var_i0;
          }
          var_i0 = var_l8;
          var_p0 = var_i0;
          var_i0 = var_l9;
          var_i1 = 0u;
          var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
          if (var_i0) {
            var_L23: 
              var_i0 = var_p0;
              var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
              var_l3 = var_i0;
              var_i1 = var_l1;
              var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
              var_l6 = var_i1;
              var_i0 = var_i0 != var_i1;
              if (var_i0) {goto var_B21;}
              var_i0 = var_l3;
              var_i0 = !(var_i0);
              if (var_i0) {goto var_B20;}
              var_i0 = var_l1;
              var_i1 = 1u;
              var_i0 += var_i1;
              var_l1 = var_i0;
              var_i0 = var_p0;
              var_i1 = 1u;
              var_i0 += var_i1;
              var_p0 = var_i0;
              var_i1 = var_l5;
              var_i0 = var_i0 < var_i1;
              if (var_i0) {goto var_L23;}
          }
          var_i0 = var_l1;
          var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_l6 = var_i0;
          var_i0 = 0u;
          var_l3 = var_i0;
          var_B21:;
          var_i0 = var_l3;
          var_i1 = var_l6;
          var_i2 = 255u;
          var_i1 &= var_i2;
          var_i0 = var_i0 != var_i1;
          if (var_i0) {goto var_B20;}
          var_i0 = var_l4;
          var_i1 = 2u;
          var_i0 <<= (var_i1 & 31);
          var_l1 = var_i0;
          var_i1 = 4072480u;
          var_i0 += var_i1;
          var_i1 = 2u;
          i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
          var_i0 = var_l1;
          var_i1 = 4072512u;
          var_i0 += var_i1;
          var_i1 = 2u;
          i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
          goto var_B19;
          var_B20:;
          var_i0 = var_l4;
          var_i1 = 1u;
          var_i0 += var_i1;
          var_l4 = var_i0;
          var_i1 = 6u;
          var_i0 = var_i0 != var_i1;
          if (var_i0) {goto var_L17;}
          var_B19:;
        var_i0 = var_l7;
        var_i1 = 1u;
        var_i0 += var_i1;
        var_l7 = var_i0;
        var_i1 = var_l10;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L16;}
    }
    var_i0 = var_l2;
    var_i1 = 24u;
    var_i0 += var_i1;
    var_i0 = w2c_ThePixelsAreAlive_f63254(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l2;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73196(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 1u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 2u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 3u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 5u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 5u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 6u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 6u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 7u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 7u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 8u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 9u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 9u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 10u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 10u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 11u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 11u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 12u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 13u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 13u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 14u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 14u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 15u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 15u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 16u;
    goto var_Bfunc;
  }
  var_i0 = 18u;
  var_i1 = 17u;
  var_i2 = var_p0;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 17u);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f73197(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 1u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 2u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 3u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 3u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 5u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 5u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 6u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 6u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 7u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 7u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 8u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 9u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 9u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 10u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 10u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 11u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 11u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 12u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 13u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 13u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 14u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 14u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 15u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 15u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 16u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 17u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 17u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 18u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 18u;
    goto var_Bfunc;
  }
  var_i0 = 20u;
  var_i1 = 19u;
  var_i2 = var_p0;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f73198(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4872616u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73199(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4872656u;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73200(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p0;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p0 = var_i0;
  var_i1 = 4072512u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_p0;
  var_i3 = 4072480u;
  var_i2 += var_i3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_p0 = var_i2;
  var_i3 = var_p0;
  var_i4 = 4294967295u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73201(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8, var_i9, var_i10;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 208u;
  var_i0 -= var_i1;
  var_l1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4u;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_l2 = var_i1;
  var_i2 = 131072u;
  var_i1 &= var_i2;
  if (var_i1) {goto var_B0;}
  var_i0 = 0u;
  var_i1 = var_l2;
  var_i2 = 2385u;
  var_i1 &= var_i2;
  if (var_i1) {goto var_B0;}
  var_i0 = 1u;
  var_i1 = var_l2;
  var_i2 = 2097154u;
  var_i1 &= var_i2;
  if (var_i1) {goto var_B0;}
  var_i0 = 2u;
  var_i1 = 3u;
  var_i2 = var_l2;
  var_i3 = 4736u;
  var_i2 &= var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_B0:;
  var_l3 = var_i0;
  var_i0 = var_l2;
  var_i1 = 262144u;
  var_i0 &= var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_l3;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = 4072512u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = var_l2;
  var_i1 = 4194304u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = var_l4;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = var_p0;
  w2c_ThePixelsAreAlive_f73203(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B1;
  var_B2:;
  var_i0 = var_l1;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u, var_j1);
  var_i0 = var_l1;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 192u, var_j1);
  var_i0 = var_l1;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u, var_j1);
  var_i0 = var_l1;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 176u, var_j1);
  var_i0 = var_l1;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 168u, var_j1);
  var_i0 = var_l1;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_j1);
  var_i0 = var_l1;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_j1);
  var_i0 = var_l1;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u, var_j1);
  var_i0 = var_l1;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 131u, var_i1);
  var_i0 = var_l1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_i1);
  var_i0 = var_l1;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u, var_i1);
  var_i0 = var_l1;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 99u, var_i1);
  var_i0 = var_l1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_i1);
  var_i0 = var_l1;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_i1);
  var_i0 = var_l1;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 67u, var_i1);
  var_i0 = var_l1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_l1;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
  var_i0 = var_l4;
  switch (var_i0) {
    case 0: goto var_B6;
    case 1: goto var_B5;
    case 2: goto var_B4;
    default: goto var_B3;
  }
  var_B6:;
  var_i0 = var_l1;
  var_i1 = 80u;
  var_i0 += var_i1;
  var_i1 = var_l1;
  var_i2 = 112u;
  var_i1 += var_i2;
  var_i2 = 447690u;
  var_i1 = w2c_ThePixelsAreAlive_f73335(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  w2c_ThePixelsAreAlive_f73328(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B3;
  var_B5:;
  var_i0 = 4872656u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B3;}
  var_i0 = var_l1;
  var_i1 = 48u;
  var_i0 += var_i1;
  var_i1 = var_l1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 160u);
  var_i0 = w2c_ThePixelsAreAlive_f73335(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l1;
  var_i1 = var_l1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 144u);
  var_l2 = var_i1;
  var_i1 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l1;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l1;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_l1;
  var_i2 = var_l1;
  var_i3 = 80u;
  var_i2 += var_i3;
  var_i3 = var_l1;
  var_i4 = 112u;
  var_i3 += var_i4;
  var_i4 = var_l1;
  var_i5 = 48u;
  var_i4 += var_i5;
  var_i5 = var_l1;
  var_i6 = 164u;
  var_i5 += var_i6;
  var_i6 = var_l1;
  var_i7 = 168u;
  var_i6 += var_i7;
  var_i7 = var_l1;
  var_i7 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i7) + 172u);
  var_i8 = var_l1;
  var_i8 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i8) + 176u);
  var_i9 = var_p0;
  var_i9 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i9) + 28u);
  var_i10 = 8388608u;
  var_i9 &= var_i10;
  var_i10 = 23u;
  var_i9 >>= (var_i10 & 31);
  var_i10 = 4872656u;
  var_i10 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i10));
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32), w2c_ThePixelsAreAlive_t30, var_i10, instance->w2c_0x5F_indirect_function_table.data[var_i10].module_instance, var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, var_i8, var_i9);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l1;
  var_i1 = 48u;
  var_i0 += var_i1;
  var_i1 = var_l1;
  var_i2 = 16u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f73328(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l1;
  var_i1 = var_l1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 164u, var_i1);
  var_i0 = var_l1;
  var_i1 = var_l1;
  var_i2 = 48u;
  var_i1 += var_i2;
  var_i2 = var_l1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
  var_i3 = var_l1;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 68u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
  var_i0 = var_l1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  if (var_i0) {goto var_B3;}
  var_i0 = var_l1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_l1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B3;
  var_B4:;
  var_i0 = var_l2;
  var_i1 = 8388608u;
  var_i0 &= var_i1;
  if (var_i0) {
    var_i0 = var_l1;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 164u, var_i1);
    var_i0 = var_l1;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
  }
  var_i0 = var_l1;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_i0 = instance->w2c_g0;
  var_i1 = 4294959104u;
  var_i0 += var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 438670u;
  var_i1 = 0u;
  w2c_ThePixelsAreAlive_f73194(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 8192u;
  w2c_env_JS_Log_StackTrace(instance->w2c_env_instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 4294959104u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  var_i0 = 4u;
  var_l6 = var_i0;
  var_i0 = var_l2;
  var_p0 = var_i0;
  var_l5 = var_i0;
  var_L8: 
    var_i0 = var_p0;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_l5;
    var_i2 = var_p0;
    var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i3 = 10u;
    var_i2 = var_i2 == var_i3;
    var_l8 = var_i2;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l5 = var_i0;
    var_i0 = var_l4;
    var_i1 = var_l7;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_l4;
    var_p0 = var_i0;
    var_i0 = var_l6;
    var_i1 = var_l8;
    var_i0 -= var_i1;
    var_l6 = var_i0;
    if (var_i0) {goto var_L8;}
    var_B9:;
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = 73u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l5;
  var_i0 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_l3;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_l5;
  var_i2 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p0;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = 19u;
    var_i2 = var_p0;
    var_i1 -= var_i2;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    goto var_B10;
  }
  var_i0 = var_l3;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_B10:;
  var_i0 = var_l2;
  var_i1 = 4294959104u;
  var_i0 -= var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l1;
  var_i1 = 80u;
  var_i0 += var_i1;
  var_i1 = var_l1;
  var_i2 = 8u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f73330(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l1;
  var_i1 = 112u;
  var_i0 += var_i1;
  var_i1 = var_l1;
  var_i2 = 80u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f73328(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  if (var_i0) {goto var_B3;}
  var_i0 = var_l1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = var_l1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B3:;
  var_i0 = var_l1;
  var_i1 = var_l1;
  var_i2 = 80u;
  var_i1 += var_i2;
  var_i2 = var_l1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 80u);
  var_i3 = var_l1;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 100u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_i1);
  var_i0 = var_l1;
  var_i1 = var_l1;
  var_i2 = 112u;
  var_i1 += var_i2;
  var_i2 = var_l1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 112u);
  var_i3 = var_l1;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 132u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u, var_i1);
  var_i0 = var_l1;
  var_i1 = 144u;
  var_i0 += var_i1;
  w2c_ThePixelsAreAlive_f73203(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
    var_i1 = var_l1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 72u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u);
    var_i1 = var_l1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 104u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l1;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u);
  if (var_i0) {goto var_B1;}
  var_i0 = var_l1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u);
  var_i1 = var_l1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 136u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  var_i0 = var_l1;
  var_i1 = 208u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73202(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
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
  var_i0 = 4872568u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_l3 = var_i1;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B0;}
  var_L1: 
    var_i0 = var_l4;
    var_i1 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i3 = var_l3;
    var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32, u32), w2c_ThePixelsAreAlive_t3, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i0, var_i1, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l3 = var_i0;
    var_i1 = 4872568u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l4;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73203(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, 
      var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = instance->w2c_g0;
  var_i1 = 144u;
  var_i0 -= var_i1;
  var_l1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4u;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  var_l2 = var_i1;
  var_i2 = 131072u;
  var_i1 &= var_i2;
  if (var_i1) {goto var_B0;}
  var_i0 = 0u;
  var_i1 = var_l2;
  var_i2 = 2385u;
  var_i1 &= var_i2;
  if (var_i1) {goto var_B0;}
  var_i0 = 1u;
  var_i1 = var_l2;
  var_i2 = 2097154u;
  var_i1 &= var_i2;
  if (var_i1) {goto var_B0;}
  var_i0 = 2u;
  var_i1 = 3u;
  var_i2 = var_l2;
  var_i3 = 4736u;
  var_i2 &= var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_B0:;
  var_l3 = var_i0;
  var_i0 = 4872580u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i1 = 4294967295u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l2;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4872580u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i1 = 4294967295u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i1 = 2u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l6;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B3;}
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u);
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
    var_i0 = 4851952u;
    var_i1 = var_p0;
    var_i2 = var_l3;
    var_i3 = 1u;
    w2c_ThePixelsAreAlive_f56725(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B3:;
    var_i0 = 4872652u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l2 = var_i0;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = var_l2;
      CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l3;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l2 = var_i0;
      var_i0 = var_l1;
      var_i1 = 19u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 131u, var_i1);
      var_i0 = var_l1;
      var_i1 = 1u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u, var_i1);
      var_i0 = var_l1;
      var_i1 = var_l2;
      var_i1 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_i1);
      var_i0 = var_l1;
      var_i1 = var_l2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_i1);
      var_i0 = var_l1;
      var_i1 = 2u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u, var_i1);
      var_i0 = var_l1;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u, var_i1);
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_l6 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B7;}
      var_i0 = var_l6;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B7;}
      var_i0 = var_l1;
      var_i1 = 112u;
      var_i0 += var_i1;
      var_i1 = 447683u;
      var_i2 = 1u;
      w2c_ThePixelsAreAlive_f73192(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l1;
      var_i1 = 112u;
      var_i0 += var_i1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_l2 = var_i1;
      var_i2 = var_l2;
      var_i2 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      w2c_ThePixelsAreAlive_f73192(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l1;
      var_i1 = 112u;
      var_i0 += var_i1;
      var_i1 = var_l1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 112u);
      var_i2 = var_l1;
      var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 132u);
      var_i3 = 1u;
      var_i2 = var_i2 == var_i3;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_l2 = var_i0;
      var_B7:;
      var_i0 = var_l1;
      var_i1 = var_l2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
      var_i0 = 1u;
      var_i1 = 447523u;
      var_i2 = var_l1;
      var_i3 = 48u;
      var_i2 += var_i3;
      w2c_ThePixelsAreAlive_f73202(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u);
      if (var_i0) {goto var_B5;}
      var_i0 = var_l1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u);
      var_i1 = var_l1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 136u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B5;
    }
    var_i0 = var_l1;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
    var_i0 = var_l3;
    var_i1 = 447541u;
    var_i2 = var_l1;
    var_i3 = 4294967232u;
    var_i2 -= var_i3;
    w2c_ThePixelsAreAlive_f73202(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B5:;
    var_i0 = 127740u;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
    var_l2 = var_i1;
    var_i2 = 1028u;
    var_i1 &= var_i2;
    if (var_i1) {goto var_B8;}
    var_i0 = 127741u;
    var_i1 = var_l2;
    var_i2 = 640u;
    var_i1 &= var_i2;
    if (var_i1) {goto var_B8;}
    var_i0 = 127742u;
    var_i1 = 127743u;
    var_i2 = var_l2;
    var_i3 = 2097154u;
    var_i2 &= var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_B8:;
    var_l6 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l2 = var_i0;
    var_i0 = var_l1;
    var_i1 = 19u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 131u, var_i1);
    var_i0 = var_l1;
    var_i1 = 1u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_l2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_i1);
    var_i0 = var_l1;
    var_i1 = 2u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u, var_i1);
    var_i0 = var_l1;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u, var_i1);
    var_i0 = var_l1;
    var_i1 = 112u;
    var_i0 += var_i1;
    var_i1 = var_l4;
    var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l1;
    var_i1 = 112u;
    var_i0 += var_i1;
    var_i1 = var_l1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 112u);
    var_l7 = var_i1;
    var_i2 = var_l1;
    var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 132u);
    var_l2 = var_i2;
    var_i3 = 1u;
    var_i2 = var_i2 == var_i3;
    var_l4 = var_i2;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    if (var_i0) {
      var_i0 = 19u;
      var_i1 = var_l1;
      var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 131u);
      var_i0 -= var_i1;
      var_i1 = var_l1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 120u);
      var_l5 = var_i1;
      var_i2 = var_l4;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_l4 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B9;}
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i0 = var_l2;
      var_i1 = 2u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_l1;
        var_i1 = 112u;
        var_i0 += var_i1;
        var_i1 = var_l5;
        var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = var_l1;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u);
        var_l7 = var_i0;
        var_i0 = var_l1;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u);
        var_l2 = var_i0;
      }
      var_i0 = var_l1;
      var_i1 = 112u;
      var_i0 += var_i1;
      var_i1 = var_l7;
      var_i2 = var_l2;
      var_i3 = 255u;
      var_i2 &= var_i3;
      var_i3 = 1u;
      var_i2 = var_i2 == var_i3;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_i1 = var_l4;
      var_i0 += var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 10u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
    }
    var_i0 = var_l1;
    var_i1 = 112u;
    var_i0 += var_i1;
    var_i1 = 447683u;
    var_i2 = 1u;
    w2c_ThePixelsAreAlive_f73192(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B9:;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_l2 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B13;}
    var_i0 = var_l2;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B13;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
    var_l4 = var_i0;
    var_i1 = 262144u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l3;
      var_i1 = 2u;
      var_i0 <<= (var_i1 & 31);
      var_i1 = 4072512u;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_l4;
      var_i2 = 768u;
      var_i1 &= var_i2;
      var_i0 |= var_i1;
      if (var_i0) {goto var_B14;}
      goto var_B13;
    }
    var_i0 = var_l4;
    var_i1 = 768u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B13;}
    var_B14:;
    var_i0 = var_l1;
    var_i1 = 19u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 99u, var_i1);
    var_i0 = var_l1;
    var_i1 = 1u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_l2;
    var_i1 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_l2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_i1);
    var_i0 = 2u;
    var_l2 = var_i0;
    var_i0 = var_l1;
    var_i1 = 2u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u, var_i1);
    var_i0 = var_l1;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u, var_i1);
    var_i0 = var_l3;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B18;}
    var_i0 = var_l1;
    var_i1 = 80u;
    var_i0 += var_i1;
    var_i1 = var_l3;
    var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l1;
    var_i1 = 80u;
    var_i0 += var_i1;
    var_i1 = var_l1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 80u);
    var_l4 = var_i1;
    var_i2 = var_l1;
    var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 100u);
    var_l2 = var_i2;
    var_i3 = 1u;
    var_i2 = var_i2 == var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 10u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B18;}
    var_i0 = 19u;
    var_i1 = var_l1;
    var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 99u);
    var_l8 = var_i1;
    var_i0 -= var_i1;
    var_i1 = var_l1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 88u);
    var_l9 = var_i1;
    var_i2 = var_l2;
    var_i3 = 1u;
    var_i2 = var_i2 == var_i3;
    var_l3 = var_i2;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l5 = var_i0;
    var_i0 = var_l1;
    var_i1 = 80u;
    var_i0 += var_i1;
    var_i1 = var_l4;
    var_i2 = var_l3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l7 = var_i0;
    var_i0 = var_l2;
    var_i1 = 2u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = var_l1;
      var_i1 = 0u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_i1);
      var_i0 = var_l1;
      var_i1 = 275u;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 99u, var_i1);
      var_i0 = var_l1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u);
      var_l4 = var_i0;
      var_i0 = 19u;
      var_l8 = var_i0;
      var_i0 = 1u;
      var_l2 = var_i0;
    }
    var_i0 = var_l5;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_l3 = var_i0;
    var_i0 = var_l7;
    var_i1 = var_l1;
    var_i2 = 80u;
    var_i1 += var_i2;
    var_i2 = var_l4;
    var_i3 = var_l2;
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_l5 = var_i1;
    var_i0 = var_i0 >= var_i1;
    if (var_i0) {
      var_i0 = var_l5;
      var_i1 = 19u;
      var_i2 = var_l8;
      var_i1 -= var_i2;
      var_i2 = var_l9;
      var_i3 = var_l2;
      var_i4 = 1u;
      var_i3 = var_i3 == var_i4;
      var_i1 = var_i3 ? var_i1 : var_i2;
      var_i0 += var_i1;
      var_i1 = var_l7;
      var_i0 = var_i0 > var_i1;
    } else {
      var_i0 = 0u;
    }
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l2;
      switch (var_i0) {
        case 0: goto var_B24;
        case 1: goto var_B25;
        default: goto var_B23;
      }
      var_B25:;
      var_i0 = var_l1;
      var_i1 = 275u;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 99u, var_i1);
      var_i0 = var_l1;
      var_i1 = 0u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_i1);
      goto var_B23;
      var_B24:;
      var_i0 = var_l4;
      var_i1 = 0u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l1;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
      var_B23:;
      var_i0 = var_l1;
      var_i1 = 80u;
      var_i0 += var_i1;
      var_i1 = var_l3;
      var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l5 = var_i0;
      var_i1 = var_l7;
      var_i2 = var_l3;
      var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B20;
    }
    var_i0 = var_l5;
    var_i1 = var_l7;
    var_i2 = var_l3;
    var_i0 = w2c_ThePixelsAreAlive_f507(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B20:;
    var_i0 = var_l3;
    var_i1 = var_l5;
    var_i0 += var_i1;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 1u;
    var_l2 = var_i0;
    var_i0 = var_l1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
    var_l4 = var_i0;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B17;}
    var_i0 = var_l1;
    var_i1 = 19u;
    var_i2 = var_l3;
    var_i1 -= var_i2;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 99u, var_i1);
    var_B18:;
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
    var_l3 = var_i0;
    goto var_B16;
    var_B17:;
    var_i0 = var_l1;
    var_i1 = var_l3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
    var_i0 = var_l4;
    var_l2 = var_i0;
    var_B16:;
    var_i0 = 19u;
    var_i1 = var_l1;
    var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 99u);
    var_i0 -= var_i1;
    var_l4 = var_i0;
    var_i1 = var_l3;
    var_i2 = var_l2;
    var_i3 = 1u;
    var_i2 = var_i2 == var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    if (var_i0) {
      var_i0 = var_l2;
      var_i1 = 2u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_l1;
        var_i1 = 80u;
        var_i0 += var_i1;
        var_i1 = var_l3;
        var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = 19u;
        var_i1 = var_l1;
        var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 99u);
        var_i0 -= var_i1;
        var_l4 = var_i0;
        var_i0 = var_l1;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
        var_l3 = var_i0;
        var_i0 = var_l1;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
        var_l2 = var_i0;
      }
      var_i0 = var_l1;
      var_i1 = 80u;
      var_i0 += var_i1;
      var_i1 = var_l1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 80u);
      var_i2 = var_l2;
      var_i3 = 255u;
      var_i2 &= var_i3;
      var_i3 = 1u;
      var_i2 = var_i2 == var_i3;
      var_l2 = var_i2;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_i1 = var_l4;
      var_i2 = var_l3;
      var_i3 = var_l2;
      var_i1 = var_i3 ? var_i1 : var_i2;
      var_i0 += var_i1;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 10u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B26;}
    }
    var_i0 = var_l1;
    var_i1 = 80u;
    var_i0 += var_i1;
    var_i1 = 447683u;
    var_i2 = 1u;
    w2c_ThePixelsAreAlive_f73192(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B26:;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_l3 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B30;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l2 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B30;}
    var_i0 = var_l2;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B30;}
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 30u);
    var_i1 = 128u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B30;}
    var_i0 = var_l2;
    var_i1 = 136754u;
    var_i0 = w2c_ThePixelsAreAlive_f501(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {goto var_B30;}
    var_i0 = var_l1;
    var_i1 = var_l2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_l3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_l1;
    var_i2 = 112u;
    var_i1 += var_i2;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 112u);
    var_i3 = var_l1;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 132u);
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_l1;
    var_i2 = 80u;
    var_i1 += var_i2;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 80u);
    var_i3 = var_l1;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 100u);
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
    var_i0 = 447654u;
    var_i1 = var_l1;
    var_i2 = 32u;
    var_i1 += var_i2;
    var_i2 = var_l6;
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B29;
    var_B30:;
    var_i0 = var_l1;
    var_i1 = var_l1;
    var_i2 = 112u;
    var_i1 += var_i2;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 112u);
    var_i3 = var_l1;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 132u);
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_l1;
    var_i1 = var_l1;
    var_i2 = 80u;
    var_i1 += var_i2;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 80u);
    var_i3 = var_l1;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 100u);
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
    var_i0 = 435635u;
    var_i1 = var_l1;
    var_i2 = 16u;
    var_i1 += var_i2;
    var_i2 = var_l6;
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B29:;
    var_i0 = var_l1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
    if (var_i0) {goto var_B12;}
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u);
    var_i1 = var_l1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 104u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B12;
    var_B13:;
    var_i0 = var_l1;
    var_i1 = var_l1;
    var_i2 = 112u;
    var_i1 += var_i2;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 112u);
    var_i3 = var_l1;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 132u);
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = 88609u;
    var_i1 = var_l1;
    var_i2 = var_l6;
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B12:;
    var_i0 = 4872648u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l2 = var_i0;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = var_l2;
      CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 4872644u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l2 = var_i0;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = var_l2;
      CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u);
      var_i1 = var_l1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 136u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 4872580u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l2 = var_i0;
    var_i1 = 4294967295u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B1;}
  }
  var_i0 = var_l2;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 1u;
  var_i1 -= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_B1:;
  var_i0 = var_l1;
  var_i1 = 144u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73204(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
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
  var_i0 = var_l2;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 3u;
  var_i1 = var_p0;
  var_i2 = var_p1;
  w2c_ThePixelsAreAlive_f73193(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73205(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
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
  var_i0 = var_l2;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 2u;
  var_i1 = var_p0;
  var_i2 = var_p1;
  w2c_ThePixelsAreAlive_f73193(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73206(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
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
  var_i0 = var_l2;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 1u;
  var_i1 = var_p0;
  var_i2 = var_p1;
  w2c_ThePixelsAreAlive_f73193(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f73207(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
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
  var_i0 = var_l2;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 0u;
  var_i1 = var_p0;
  var_i2 = var_p1;
  w2c_ThePixelsAreAlive_f73193(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f73208(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = 2097152u;
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i1 = 4u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 2u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = 3560112u;
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  } else {
    var_i0 = var_l2;
  }
  var_i1 = var_p1;
  var_i2 = 18u;
  var_i1 <<= (var_i2 & 31);
  var_i2 = 262144u;
  var_i1 &= var_i2;
  var_i0 |= var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}

